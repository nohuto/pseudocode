/*
 * XREFs of ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802C4570
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x1802C4C88 (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     McTemplateU0jz @ 0x1802C4E7C (McTemplateU0jz.c)
 */

__int64 __fastcall CLockScreenCallBroker::SetCallTitle(
        CLockScreenCallBroker *this,
        const _GUID *guidConnection,
        const wchar_t *pszCallTitle)
{
  unsigned int *v6; // rax
  int v7; // ecx
  unsigned int v8; // edi
  unsigned __int64 v9; // rax
  int *v10; // r8
  int v11; // ett
  const _EVENT_DESCRIPTOR *v12; // rdx
  _MCGEN_TRACE_CONTEXT *v13; // rcx

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 32), guidConnection) )
  {
    v6 = *(unsigned int **)&this->_guidConnection.Data1;
    if ( v6 )
    {
      v7 = *v6;
      v8 = 0;
      v9 = (unsigned __int64)*v6 >> 16;
      if ( !(_WORD)v7 || !(_WORD)v9 )
      {
        v8 = 1;
        if ( (_WORD)v7 == 1 || (_WORD)v9 == 1 )
          v8 = 2;
      }
      if ( (int)StringCchCopyW(
                  (wchar_t *)(*(_QWORD *)&this->_guidConnection.Data1 + 20LL + ((unsigned __int64)v8 << 9)),
                  0x100uLL,
                  pszCallTitle) >= 0 )
      {
        v10 = *(int **)&this->_guidConnection.Data1;
        _m_prefetchw(v10);
        do
          v11 = *v10;
        while ( v11 != _InterlockedCompareExchange(v10, v8 | (HIWORD(*v10) << 16), *v10) );
        SetEvent(this->_rgThumbnailVisualRecords[1].hThumbnail);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x1000000) != 0 )
          McTemplateU0jz(v13, v12, guidConnection, pszCallTitle);
      }
    }
  }
  return 0LL;
}
