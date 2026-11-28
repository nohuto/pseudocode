/*
 * XREFs of ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802932E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180045C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x180293A08 (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x180293C10 (McTemplateU0jz_EventWriteTransfer.c)
 */

__int64 __fastcall CLockScreenCallBroker::SetCallTitle(CLockScreenCallBroker *this, const struct _GUID *a2, char *a3)
{
  unsigned int *v6; // rax
  int v7; // ecx
  unsigned int v8; // edi
  unsigned __int64 v9; // rax
  int *v10; // r8
  int v11; // ett
  __int64 v12; // rdx
  __int64 v13; // rcx

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 32), a2) )
  {
    v6 = (unsigned int *)*((_QWORD *)this + 18);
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
      if ( (int)StringCchCopyW((char *)(*((_QWORD *)this + 18) + 20LL + ((unsigned __int64)v8 << 9)), 256LL, a3) >= 0 )
      {
        v10 = (int *)*((_QWORD *)this + 18);
        _m_prefetchw(v10);
        do
          v11 = *v10;
        while ( v11 != _InterlockedCompareExchange(v10, v8 | (HIWORD(*v10) << 16), *v10) );
        SetEvent(*((HANDLE *)this + 16));
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
          McTemplateU0jz_EventWriteTransfer(v13, v12, a2, a3);
      }
    }
  }
  return 0LL;
}
