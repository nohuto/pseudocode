/*
 * XREFs of sub_1803D7704 @ 0x1803D7704
 * Callers:
 *     sub_1803D8038 @ 0x1803D8038 (sub_1803D8038.c)
 * Callees:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180215AD0 @ 0x180215AD0 (sub_180215AD0.c)
 *     sub_1803D4204 @ 0x1803D4204 (sub_1803D4204.c)
 *     sub_1803D8A38 @ 0x1803D8A38 (sub_1803D8A38.c)
 */

__int64 __fastcall sub_1803D7704(__int64 a1, unsigned __int64 a2, unsigned __int16 a3)
{
  unsigned __int64 v5; // rcx
  LONGLONG v6; // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  int v9; // ecx
  unsigned __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  WCHAR pszBuf[56]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v18[56]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v19[176]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR Buffer[176]; // [rsp+270h] [rbp+170h] BYREF

  v5 = *(_QWORD *)(a1 + 520);
  if ( *(_QWORD *)(a1 + 560) < v5 )
  {
    sub_1803D4204(a1, a2, a3);
    v5 = *(_QWORD *)(a1 + 520);
    *(_QWORD *)(a1 + 560) = v5;
  }
  StrFormatByteSizeW(v5 - *(_QWORD *)(a1 + 512), pszBuf, 0x32u);
  sub_180021464(*(_QWORD *)(a1 + 536) - *(_QWORD *)(a1 + 528), v19, 0xAAu);
  v6 = 0LL;
  if ( *(_DWORD *)(a1 + 424) )
    sub_180215AD0(0x807Fu, Buffer, 0xAAu, v19);
  else
    sub_180215AD0(0x8085u, Buffer, 0xAAu, v19, pszBuf);
  v7 = StrToID(L"XProgressItems");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
  DirectUI::Element::SetContentString(Descendent, Buffer);
  v9 = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 172LL);
  v10 = a2 / 0x3E8;
  if ( v9 == 2 || v9 == 5 || v9 == 8 || v9 > 11 && v9 <= 13 )
  {
    if ( v10 )
      v6 = *(_QWORD *)(a1 + 512) / v10;
    StrFormatByteSizeW(v6, pszBuf, 0x32u);
    sub_180215AD0(0x8086u, v18, 0x32u, pszBuf);
    if ( (qword_1806DA480 & 1) != 0 )
    {
      v13 = 1LL;
      goto LABEL_19;
    }
  }
  else
  {
    if ( v10 )
      v6 = *(_QWORD *)(a1 + 528) / v10;
    sub_180215AD0(0x80B8u, v18, 0x32u, (unsigned int)v6);
    if ( (qword_1806DA480 & 1) != 0 )
    {
      v13 = 0LL;
LABEL_19:
      sub_1803D8A38(v12, v11, v6, v13);
    }
  }
  v14 = StrToID(L"XProgressSpeed");
  v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v14);
  DirectUI::Element::SetContentString(v15, v18);
  return 0LL;
}
