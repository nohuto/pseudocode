/*
 * XREFs of sub_1800D54B0 @ 0x1800D54B0
 * Callers:
 *     sub_1800D53A8 @ 0x1800D53A8 (sub_1800D53A8.c)
 *     sub_1805179F0 @ 0x1805179F0 (sub_1805179F0.c)
 * Callees:
 *     sub_1800D5578 @ 0x1800D5578 (sub_1800D5578.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D54B0(__int64 a1)
{
  unsigned int v2; // edi
  BOOL v4; // ebx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F45B8,
         &unk_1805FEE00,
         &v6) < 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v6 + 24LL))(v6, L"Folder") == 0,
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6),
        v4) )
  {
    if ( (unsigned int)sub_1800D5578(a1)
      && (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &unk_1805FEDF0,
           &unk_1805F3398,
           &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 262152LL, &v5) >= 0 && v5 == 8 )
        v2 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v2;
}
