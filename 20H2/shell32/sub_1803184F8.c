/*
 * XREFs of sub_1803184F8 @ 0x1803184F8
 * Callers:
 *     sub_180306250 @ 0x180306250 (sub_180306250.c)
 *     sub_18030A160 @ 0x18030A160 (sub_18030A160.c)
 *     sub_18030A1C0 @ 0x18030A1C0 (sub_18030A1C0.c)
 *     sub_18030AE90 @ 0x18030AE90 (sub_18030AE90.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180304710 @ 0x180304710 (sub_180304710.c)
 *     sub_18030C1C4 @ 0x18030C1C4 (sub_18030C1C4.c)
 *     sub_1803147A0 @ 0x1803147A0 (sub_1803147A0.c)
 *     sub_180317B08 @ 0x180317B08 (sub_180317B08.c)
 *     sub_180317CA4 @ 0x180317CA4 (sub_180317CA4.c)
 *     sub_180471514 @ 0x180471514 (sub_180471514.c)
 *     sub_1804A93B4 @ 0x1804A93B4 (sub_1804A93B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803184F8(__int64 a1, char a2)
{
  _DWORD *v4; // rbx
  char v5; // dl
  int v6; // edi
  int v7; // ebx
  char v8; // bp
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = (_DWORD *)(a1 + 192);
  sub_1804A93B4(a1 + 216);
  *v4 = 5;
  sub_180471514(v4, 0LL);
  if ( a2 && sub_18030C1C4(a1) )
  {
    v5 = 7;
    LODWORD(v10) = 7;
  }
  else
  {
    LODWORD(v10) = 0;
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 424) + 24LL))(*(_QWORD *)(a1 + 424), &v10);
    if ( v6 < 0 )
      goto LABEL_8;
    v5 = v10;
    if ( !(_DWORD)v10 )
      goto LABEL_8;
  }
  v6 = sub_1803147A0((_QWORD *)(a1 + 424), v5);
  if ( v6 >= 0 )
    *(_DWORD *)(a1 + 504) |= v10;
LABEL_8:
  if ( v6 >= 0 )
  {
    v7 = *(_DWORD *)(a1 + 504);
    v6 = sub_180317CA4(a1);
    v8 = 0;
    if ( (v7 & 2) != 0 )
    {
      v10 = 0LL;
      v6 = sub_180304710(a1 + 424, &v10);
      if ( v6 >= 0 )
      {
        sub_180317B08(a1, v10);
        v8 = 1;
      }
      sub_180005630(&v10);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 40LL))(*(_QWORD *)(a1 + 360));
    }
  }
  return (unsigned int)v6;
}
