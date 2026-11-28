/*
 * XREFs of sub_180089EB0 @ 0x180089EB0
 * Callers:
 *     sub_180089B98 @ 0x180089B98 (sub_180089B98.c)
 * Callees:
 *     sub_180089E28 @ 0x180089E28 (sub_180089E28.c)
 *     sub_18008AADC @ 0x18008AADC (sub_18008AADC.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180089EB0(__int64 a1, char a2, unsigned int a3, int a4, _QWORD *a5)
{
  int Instance; // ebx
  int v10; // edi
  int v11; // ebx
  int v12; // eax
  __int64 v14; // [rsp+50h] [rbp-68h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v15; // [rsp+58h] [rbp-60h] BYREF

  *a5 = 0LL;
  if ( *(_DWORD *)(a1 + 1360) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, void *, _QWORD *))(**(_QWORD **)(a1 + 728)
                                                                                             + 24LL))(
                           *(_QWORD *)(a1 + 728),
                           0LL,
                           &unk_180604198,
                           &unk_1805F7638,
                           a5);
  }
  else
  {
    v14 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 1304) + 264LL))(
                 *(_QWORD *)(a1 + 1304),
                 &unk_1805F7648,
                 &v14);
    if ( Instance >= 0 )
    {
      SHGetSetSettings(&v15, 1u, 0);
      *(_DWORD *)(a1 + 800) &= ~0x10u;
      *(_DWORD *)(a1 + 800) |= 16 * (*(_BYTE *)&v15 & 1);
      v10 = a2 & 1 | 2;
      if ( (a2 & 8) == 0 )
        v10 = a2 & 1;
      if ( (unsigned int)sub_180089E28(a1) )
        v10 |= 4u;
      v11 = *(_DWORD *)(a1 + 1124);
      v12 = sub_18008AADC(a1);
      Instance = CCollectionFactory_CreateInstance(
                   *(_QWORD *)(a1 + 536),
                   v14,
                   *(_QWORD *)(a1 + 960),
                   a3,
                   a4,
                   v10,
                   v12,
                   v11,
                   &unk_1805F7638,
                   a5);
    }
    sub_1800E2310(&v14);
  }
  return (unsigned int)Instance;
}
