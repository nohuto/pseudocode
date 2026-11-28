/*
 * XREFs of sub_1804FA810 @ 0x1804FA810
 * Callers:
 *     sub_180424F90 @ 0x180424F90 (sub_180424F90.c)
 *     sub_1804250E0 @ 0x1804250E0 (sub_1804250E0.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F77F4 @ 0x1804F77F4 (sub_1804F77F4.c)
 *     sub_1804F8E9C @ 0x1804F8E9C (sub_1804F8E9C.c)
 *     sub_1804FAE70 @ 0x1804FAE70 (sub_1804FAE70.c)
 *     sub_1805003DC @ 0x1805003DC (sub_1805003DC.c)
 *     sub_180500414 @ 0x180500414 (sub_180500414.c)
 *     sub_180500598 @ 0x180500598 (sub_180500598.c)
 *     sub_1805010A0 @ 0x1805010A0 (sub_1805010A0.c)
 */

__int64 __fastcall sub_1804FA810(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rax
  void *v10; // rbx
  int v11; // eax
  __int64 v12; // rax
  int v14; // [rsp+20h] [rbp-E0h]
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  void *pData[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v19[528]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( (qword_1806DA480 & 0x1000) != 0 )
      sub_1800C9170(a1, &stru_1806229F0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)pData);
    v3 = sub_1804F8E9C(a1, &v16, &v15, &v17);
    if ( v3 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
      v8 = *(_QWORD *)(a1 + 328);
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
      if ( (int)sub_1805010A0(v9, v8, v7, pData) >= 0 )
      {
        v10 = pData[0];
        v3 = sub_180500598(pData[0], v17, v16, v15);
        if ( v3 >= 0 )
        {
          v11 = sub_180500414(v10);
          v3 = v11;
          if ( v11 < 0 )
          {
            if ( v11 == -2147023673 && (int)sub_1804F77F4(hInstance, *(_QWORD *)(a1 + 328), 0, 0x8782u, v14, v19) >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1);
              ShellMessageBoxWrapW(hInstance, v12, v19, 34674LL, 48);
            }
          }
          else
          {
            *(_DWORD *)(a1 + 40) = 0;
            sub_1804FAE70(a1);
          }
        }
        sub_1805003DC();
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( (qword_1806DA480 & 0x1000) != 0 )
      sub_1800C9170(v5, &stru_180621EA0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)pData);
  }
  return (unsigned int)v3;
}
