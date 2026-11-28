/*
 * XREFs of sub_1802158D0 @ 0x1802158D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020ECBC @ 0x18020ECBC (sub_18020ECBC.c)
 *     sub_18020FB60 @ 0x18020FB60 (sub_18020FB60.c)
 *     sub_180210BB0 @ 0x180210BB0 (sub_180210BB0.c)
 *     sub_180215B94 @ 0x180215B94 (sub_180215B94.c)
 *     sub_180216510 @ 0x180216510 (sub_180216510.c)
 *     sub_1802165B0 @ 0x1802165B0 (sub_1802165B0.c)
 *     sub_18021663C @ 0x18021663C (sub_18021663C.c)
 *     sub_1802166E4 @ 0x1802166E4 (sub_1802166E4.c)
 *     sub_18021677C @ 0x18021677C (sub_18021677C.c)
 *     sub_1802168A8 @ 0x1802168A8 (sub_1802168A8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802158D0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // edi
  unsigned int v6; // ebx
  DWORD v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v19[4]; // [rsp+44h] [rbp-2Ch] BYREF
  _BYTE Parameter[24]; // [rsp+48h] [rbp-28h] BYREF

  v4 = sub_180210BB0(a2, a2, &v17);
  v5 = 0;
  if ( v4 >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 44) != 0 ? 2 : 0;
    v7 = *(_DWORD *)(a2 + 28);
    if ( v7 == -1 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v17 + 80LL))(
             v17,
             *(_QWORD *)(a1 + 16),
             v6,
             &v16);
    }
    else
    {
      sub_18020ECBC(Parameter, v7);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v17 + 80LL))(
             v17,
             *(_QWORD *)(a1 + 16),
             v6,
             &v16);
      sub_18020FB60((__int64)Parameter);
    }
    if ( v4 < 0 )
    {
      v18 = 0;
      LOBYTE(v5) = (*(int (__fastcall **)(__int64, _QWORD, int *, _BYTE *))(*(_QWORD *)v17 + 152LL))(
                     v17,
                     *(_QWORD *)(a1 + 16),
                     &v18,
                     v19) >= 0;
      *(_DWORD *)(a1 + 68) = v5;
      goto LABEL_19;
    }
    if ( *(_DWORD *)(a1 + 44) )
    {
      v4 = sub_180215B94(v8, v16, a1 + 36, a1 + 40);
      if ( v4 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
LABEL_19:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        return (unsigned int)v4;
      }
      v10 = v17;
      *(_DWORD *)(a1 + 60) = 0;
      *(_DWORD *)(a1 + 64) = 0;
      v4 = sub_1802168A8(v9, v10, L"BackgroundSyncEnabled", a1 + 60);
      if ( v4 >= 0 && *(_DWORD *)(a1 + 60) )
        v4 = sub_1802168A8(v8, v10, L"BackgroundSyncEnabledForForcedOffline", a1 + 64);
    }
    if ( v4 >= 0 )
    {
      v4 = sub_18021677C(v8, v16, a1 + 32);
      if ( v4 >= 0 )
      {
        v4 = sub_1802166E4(v11, v16, a1 + 24);
        if ( v4 >= 0 )
        {
          v4 = sub_18021663C(v12, v16, a1 + 28, a1 + 52);
          if ( v4 >= 0 )
          {
            v4 = sub_1802165B0(v13, v16, a1 + 48);
            if ( v4 >= 0 )
              v4 = sub_180216510(v14, v16, a1 + 56);
          }
        }
      }
    }
    goto LABEL_17;
  }
  return (unsigned int)v4;
}
