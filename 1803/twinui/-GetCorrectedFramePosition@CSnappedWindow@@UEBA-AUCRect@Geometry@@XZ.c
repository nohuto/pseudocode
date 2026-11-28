/*
 * XREFs of ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x18033E3A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA?AW4ExtendRectFlags@1@W4SnapRegion@@@Z @ 0x18033D020 (-DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA-AW4ExtendRectFlags@1@W4SnapRegion@@@Z.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x18033E124 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 */

__m128i *__fastcall CSnappedWindow::GetCorrectedFramePosition(__int64 a1, __m128i *a2)
{
  enum _TABLETMODESTATE *v4; // rdx
  __int64 v5; // rcx
  char v6; // al
  char v7; // dl
  int v8; // ecx
  bool v9; // zf
  unsigned int v10; // eax
  __int32 v11; // ecx
  unsigned int v12; // ecx
  __m128i v14; // [rsp+20h] [rbp-30h]
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF

  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  if ( SnapLayoutHelpers::IsValidSnapRegion((SnapLayoutHelpers *)*(unsigned int *)(a1 + 40), v4) )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v15 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 88LL))(v5, &v15) >= 0 )
    {
      v6 = SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(*(_DWORD *)(a1 + 40));
      v7 = v6;
      v8 = _mm_cvtsi128_si32(*a2);
      if ( (v6 & 1) != 0 )
        v8 = v15;
      v9 = (v6 & 2) == 0;
      v10 = a2->m128i_i64[1];
      if ( !v9 )
        v10 = DWORD2(v15);
      v14.m128i_i32[0] = v8;
      v11 = HIDWORD(a2->m128i_i64[0]);
      if ( (v7 & 4) != 0 )
        v11 = DWORD1(v15);
      v14.m128i_i32[1] = v11;
      v12 = HIDWORD(*(unsigned __int128 *)a2);
      if ( (v7 & 8) != 0 )
        v12 = HIDWORD(v15);
      v14.m128i_i64[1] = __PAIR64__(v12, v10);
      *a2 = v14;
    }
  }
  return a2;
}
