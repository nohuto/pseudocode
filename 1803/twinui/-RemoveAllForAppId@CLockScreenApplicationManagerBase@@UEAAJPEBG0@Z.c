/*
 * XREFs of ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1803CD7B0
 * Callers:
 *     <none>
 * Callees:
 *     CoTaskMemFree_0 @ 0x18005836B (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803CF3B0 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1803D04C8 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1803D0B38 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::RemoveAllForAppId(
        CLockScreenApplicationManagerBase *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v3; // rsi
  int ParentAppId; // ebx
  unsigned int v7; // edx
  __int64 i; // rdi
  const WCHAR *v9; // r8
  __int64 v11; // [rsp+28h] [rbp-40h]
  unsigned int *v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+38h] [rbp-30h]
  unsigned __int16 **v14; // [rsp+40h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+20h] BYREF

  v3 = a2;
  ParentAppId = GetParentAppId(a2, 0LL, (unsigned __int16 **)&lpString1);
  if ( (int)(ParentAppId + 0x80000000) < 0 || ParentAppId == -2147023728 )
  {
    v12 = &v16;
    if ( lpString1 )
      v3 = lpString1;
    HIDWORD(v11) = 0;
    ParentAppId = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, const unsigned __int16 *))(*(_QWORD *)this + 24LL))(
                    this,
                    2LL,
                    a3);
    if ( ParentAppId >= 0 )
    {
      v7 = v16;
      for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
      {
        v9 = (const WCHAR *)v14[i];
        if ( v9 )
        {
          if ( CompareStringOrdinal(v3, -1, v9, -1, 1) == 2 )
          {
            LOBYTE(v13) = 0;
            LOBYTE(v12) = 1;
            LODWORD(v11) = i;
            ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                            this,
                            2LL,
                            a3,
                            v14[i],
                            0LL,
                            v11,
                            v12,
                            v13);
          }
          v7 = v16;
        }
      }
      FreeRegisteredAppsList(&v14, v7);
    }
    CoTaskMemFree_0((LPVOID)lpString1);
  }
  return (unsigned int)ParentAppId;
}
