/*
 * XREFs of ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802D1B90
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x1802D220C (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     McTemplateU0jz @ 0x1802D2414 (McTemplateU0jz.c)
 */

__int64 __fastcall CLockScreenCallBroker::SetCallTitle(
        CLockScreenCallBroker *this,
        const _GUID *guidConnection,
        const wchar_t *pszCallTitle)
{
  int *v6; // rax
  unsigned int v7; // ebx
  int v8; // ecx
  int v9; // edx
  unsigned int v10; // eax
  int *v11; // r8
  int v12; // ett
  const _EVENT_DESCRIPTOR *v13; // rdx
  _MCGEN_TRACE_CONTEXT *v14; // rcx

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 32), guidConnection) )
  {
    v6 = *(int **)&this->_guidConnection.Data1;
    if ( v6 )
    {
      v7 = 0;
      v8 = *v6;
      v9 = (unsigned __int16)*v6;
      v10 = HIWORD(*v6);
      if ( !(_WORD)v8 || !v10 )
      {
        v7 = 1;
        if ( v9 == 1 || v10 == 1 )
          v7 = 2;
      }
      if ( (int)StringCchCopyW(
                  (wchar_t *)(*(_QWORD *)&this->_guidConnection.Data1 + 20LL + ((unsigned __int64)v7 << 9)),
                  0x100uLL,
                  pszCallTitle) >= 0 )
      {
        v11 = *(int **)&this->_guidConnection.Data1;
        _m_prefetchw(v11);
        do
          v12 = *v11;
        while ( v12 != _InterlockedCompareExchange(v11, (unsigned __int16)v7 | (HIWORD(*v11) << 16), *v11) );
        SetEvent(this->_rgThumbnailVisualRecords[1].hThumbnail);
        if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
          McTemplateU0jz(v14, v13, guidConnection, pszCallTitle);
      }
    }
  }
  return 0LL;
}
