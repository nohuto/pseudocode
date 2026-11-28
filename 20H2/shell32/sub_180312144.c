/*
 * XREFs of sub_180312144 @ 0x180312144
 * Callers:
 *     sub_180306710 @ 0x180306710 (sub_180306710.c)
 *     sub_1803129C4 @ 0x1803129C4 (sub_1803129C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180304E34 @ 0x180304E34 (sub_180304E34.c)
 */

struct DirectUI::Element *__fastcall sub_180312144(
        __int64 a1,
        DirectUI::Element *a2,
        unsigned int a3,
        struct DirectUI::Element *a4)
{
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  _BYTE v13[8]; // [rsp+30h] [rbp-48h] BYREF
  void *v14; // [rsp+38h] [rbp-40h]
  char v15; // [rsp+50h] [rbp-28h]

  v7 = StrToID(L"animationTileContentsSrc");
  v8 = sub_180304E34(a2, v7);
  if ( !v8 )
  {
    v9 = StrToID(L"animationTileContentsDst");
    v8 = sub_180304E34(a2, v9);
    if ( !v8 )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v13, a4, 0LL);
      v8 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, _BYTE *, int))(*(_QWORD *)a2 + 152LL))(
                                         a2,
                                         0LL,
                                         a3,
                                         v13,
                                         1);
      v10 = StrToID(L"eltInterruptPane");
      Descendent = DirectUI::Element::FindDescendent(a2, v10);
      if ( DirectUI::Element::GetLayoutPos(Descendent) == -3 && !v8 )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v13, a2, 0LL);
        v8 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)a2 + 152LL))(
                                           a2,
                                           0LL,
                                           11LL,
                                           v13,
                                           1);
      }
    }
  }
  if ( !DirectUI::Element::IsDescendent(a2, v8) )
  {
    v14 = off_1806D43A0;
    v15 = 0;
    DirectUI::Element::FireEvent(a2, (struct DirectUI::Event *)v13, 1, 0);
    return 0LL;
  }
  return v8;
}
