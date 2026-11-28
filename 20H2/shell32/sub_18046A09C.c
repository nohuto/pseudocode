/*
 * XREFs of sub_18046A09C @ 0x18046A09C
 * Callers:
 *     sub_18046CCDC @ 0x18046CCDC (sub_18046CCDC.c)
 *     sub_18046D370 @ 0x18046D370 (sub_18046D370.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x18046F484 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 *     sub_18046F6D8 @ 0x18046F6D8 (sub_18046F6D8.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_180215AD0 @ 0x180215AD0 (sub_180215AD0.c)
 *     sub_180468BA0 @ 0x180468BA0 (sub_180468BA0.c)
 *     sub_18046B33C @ 0x18046B33C (sub_18046B33C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046A09C(__int64 a1, int a2, int a3, char a4)
{
  const unsigned __int16 *v8; // rdx
  DirectUI::Element *v9; // rbx
  const unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  DirectUI::Element *v13; // [rsp+30h] [rbp-468h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-460h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-458h] BYREF
  char v16[528]; // [rsp+250h] [rbp-248h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_180645C90, *(_DWORD *)(a1 + 296));
  *(_DWORD *)(a1 + 296) = a2;
  v13 = *(DirectUI::Element **)(a1 + 200);
  v14 = 0;
  DirectUI::Element::StartDefer(v13, &v14);
  if ( a2 == -1 )
  {
    DirectUI::Element::SetAccName((DirectUI::Element *)a1, &pszStart);
    v8 = L"eltConflictHidden";
    goto LABEL_9;
  }
  memset(Buffer, 0, 0x208uLL);
  if ( sub_180215AD0(0x81A9u, Buffer, 0x104u, (unsigned int)(*(_DWORD *)(a1 + 296) + 1), a3) >= 0 )
  {
    DirectUI::Element::SetAccName((DirectUI::Element *)a1, Buffer);
    memset(v16, 0, 0x208uLL);
    if ( (int)sub_180056860(v16, 260LL, (const char *)L"eltConflict%u", *(unsigned int *)(a1 + 296)) >= 0 )
    {
      v8 = (const unsigned __int16 *)v16;
LABEL_9:
      DirectUI::Element::SetID((DirectUI::Element *)a1, v8);
    }
  }
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 248), &pszStart);
  DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 248), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 256), &pszStart);
  DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 256), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 248), &pszStart);
  DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 248), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 256), &pszStart);
  DirectUI::Element::SetClass(*(DirectUI::Element **)(a1 + 256), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 264), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 272), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 280), &pszStart);
  DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 288), &pszStart);
  v9 = *(DirectUI::Element **)(a1 + 240);
  v10 = (const unsigned __int16 *)sub_180468BA0(*(_QWORD *)(a1 + 200));
  DirectUI::Element::SetContentString(v9, v10);
  LOBYTE(v11) = a4;
  sub_18046B33C(a1, v11);
  sub_18006F2FC((__int64)&v13);
  return 0LL;
}
