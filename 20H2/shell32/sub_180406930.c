/*
 * XREFs of sub_180406930 @ 0x180406930
 * Callers:
 *     sub_1802F14C8 @ 0x1802F14C8 (sub_1802F14C8.c)
 *     sub_1802F165C @ 0x1802F165C (sub_1802F165C.c)
 *     sub_1802F17B8 @ 0x1802F17B8 (sub_1802F17B8.c)
 *     sub_18033379C @ 0x18033379C (sub_18033379C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180406930(_QWORD *a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  __int64 v5; // rsi
  void (__fastcall *v6)(__int64, _QWORD); // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v3 = 0;
  switch ( a3 )
  {
    case 9:
      goto LABEL_5;
    case 13:
      (*(void (__fastcall **)(_QWORD *))(*a1 + 64LL))(a1);
      v9 = a1[10];
      if ( v9 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 0LL);
      return 1;
    case 27:
      (*(void (__fastcall **)(_QWORD *))(*a1 + 72LL))(a1);
      v8 = a1[10];
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
      return 1;
    case 117:
LABEL_5:
      (*(void (__fastcall **)(_QWORD *))(*a1 + 64LL))(a1);
      v5 = a1[10];
      if ( v5 )
      {
        v6 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL);
        LOBYTE(v3) = GetKeyState(16) >= 0;
        v6(v5, v3);
      }
      return 1;
  }
  return v3;
}
