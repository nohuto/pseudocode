/*
 * XREFs of sub_180336570 @ 0x180336570
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180336570(__int64 a1, HDC a2, tagRECT *a3, unsigned int a4, unsigned int a5)
{
  __int64 (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // rcx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rcx
  PWSTR v13; // rcx
  UINT format; // r15d
  COLORREF TextColor; // eax
  PWSTR ppszOut; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &stru_180620D00, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)&rc);
  v9 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 376);
  ppszOut = 0LL;
  memset(&propvar, 0, sizeof(propvar));
  v10 = sub_18002BEC8(v9, (__int64)&propvar);
  if ( v10 < 0 )
    goto LABEL_10;
  v12 = *(_QWORD *)(a1 + 88);
  if ( !v12
    || (v10 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, PWSTR *))(*(_QWORD *)v12 + 176LL))(
                v12,
                &propvar,
                *(unsigned int *)(a1 + 140),
                &ppszOut),
        v10 < 0) )
  {
    v10 = PropVariantToStringAlloc(&propvar, &ppszOut);
  }
  PropVariantClear(&propvar);
  if ( v10 < 0 )
  {
LABEL_10:
    v13 = ppszOut;
  }
  else
  {
    v13 = ppszOut;
    if ( *ppszOut )
      goto LABEL_14;
  }
  if ( (*(_BYTE *)(a1 + 144) & 8) != 0 && *(_QWORD *)(a1 + 88) )
  {
    CoTaskMemFree(v13);
    v10 = (*(__int64 (__fastcall **)(_QWORD, PWSTR *))(**(_QWORD **)(a1 + 88) + 56LL))(*(_QWORD *)(a1 + 88), &ppszOut);
  }
LABEL_14:
  if ( v10 >= 0 )
  {
    format = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, HDC))(*(_QWORD *)a1 + 112LL))(a1, a4, a5, a2);
    rc = *a3;
    if ( ((a4 & 0x10) != 0 || (a4 & 2) != 0) && (a4 & 4) == 0 )
      InflateRect(&rc, -1, 0);
    if ( (*(_DWORD *)(a1 + 144) & 0x100) != 0 )
    {
      TextColor = GetTextColor(a2);
      DUIDrawShadowText(a2, ppszOut, 0xFFFFFFFFLL, &rc, format, TextColor);
    }
    else
    {
      DrawTextW(a2, ppszOut, -1, &rc, format);
    }
    if ( a5 )
      *a3 = rc;
    CoTaskMemFree(ppszOut);
  }
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170((__int64)v13, &stru_180621EC0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)&rc);
  return (unsigned int)v10;
}
