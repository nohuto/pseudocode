/*
 * XREFs of sub_180126A80 @ 0x180126A80
 * Callers:
 *     sub_18039DF70 @ 0x18039DF70 (sub_18039DF70.c)
 *     sub_18039E8A0 @ 0x18039E8A0 (sub_18039E8A0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DE920 @ 0x1801DE920 (sub_1801DE920.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801E79E0 @ 0x1801E79E0 (sub_1801E79E0.c)
 *     sub_1802306DC @ 0x1802306DC (sub_1802306DC.c)
 *     sub_180260B18 @ 0x180260B18 (sub_180260B18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180126A80(__int64 a1, int a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // rcx
  LPSTREAM *v7; // rbx
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-28h] BYREF
  LPSTREAM *ppStm[2]; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180603858, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppStm);
  pUnk = 0LL;
  v5 = sub_180260B18(a2, *(_QWORD *)(a1 + 8), a3, 3, (__int64)&pUnk);
  if ( v5 >= 0 )
  {
    sub_1801E79E0(*(IUnknown **)(a1 + 8), 15488);
    v5 = sub_1800A6D5C(v6, 64, 0x10uLL, ppStm);
    if ( v5 >= 0 )
    {
      v7 = ppStm[0];
      sub_1801DE920(*(_QWORD *)(a1 + 8), ppStm[0] + 1);
      v5 = CoMarshalInterThreadInterfaceInStream(&stru_1805F5500, pUnk, v7);
      if ( v5 >= 0 )
      {
        if ( SHCreateThread(sub_18039F160, v7, 0xCu, 0LL) )
          v7 = 0LL;
        else
          sub_1802306DC(v7);
      }
      LocalFree(v7);
    }
  }
  if ( v5 < 0 )
    sub_1801E13B8(retaddr, 1133LL, "shell\\shell32\\discimagemount.cpp");
  sub_180005630((__int64 *)&pUnk);
  return 0LL;
}
