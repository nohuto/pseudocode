/*
 * XREFs of ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180239910
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x180239F70 (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     McTemplateU0jz @ 0x18023A174 (McTemplateU0jz.c)
 */

__int64 __fastcall CLockScreenCallBroker::SetCallTitle(CLockScreenCallBroker *this, const struct _GUID *a2, char *a3)
{
  int *v6; // rax
  unsigned int v7; // ebx
  int v8; // ecx
  int v9; // edx
  unsigned int v10; // eax
  int *v11; // r8
  int v12; // ett
  __int64 v13; // rdx
  __int64 v14; // rcx

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 32), a2) )
  {
    v6 = (int *)*((_QWORD *)this + 18);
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
      if ( (int)StringCchCopyW((char *)(*((_QWORD *)this + 18) + 20LL + ((unsigned __int64)v7 << 9)), 256LL, a3) >= 0 )
      {
        v11 = (int *)*((_QWORD *)this + 18);
        _m_prefetchw(v11);
        do
          v12 = *v11;
        while ( v12 != _InterlockedCompareExchange(v11, (unsigned __int16)v7 | (HIWORD(*v11) << 16), *v11) );
        SetEvent(*((HANDLE *)this + 16));
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
          McTemplateU0jz(v14, v13, a2, a3);
      }
    }
  }
  return 0LL;
}
