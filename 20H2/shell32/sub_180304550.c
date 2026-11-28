/*
 * XREFs of sub_180304550 @ 0x180304550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803010E4 @ 0x1803010E4 (sub_1803010E4.c)
 */

struct DirectUI::Element *__fastcall sub_180304550(
        DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  DirectUI::Element *v9; // rcx
  unsigned __int16 ID; // bx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rbx
  struct DirectUI::Element *result; // rax
  unsigned __int16 v14; // ax
  _BYTE v15[24]; // [rsp+30h] [rbp-58h] BYREF

  if ( ((a3 - 8) & 0xFFFFFFFD) == 0 )
  {
    if ( a4 )
    {
      v9 = (DirectUI::Element *)*((_QWORD *)a4 + 1);
      if ( v9 )
      {
        if ( a3 == 10 )
        {
          ID = DirectUI::Element::GetID(v9);
          if ( ID == (unsigned __int16)StrToID(L"eltInterruptDoForAll") )
          {
            v11 = StrToID(L"eltInterruptButtonsContainer");
            Descendent = DirectUI::Element::FindDescendent(a1, v11);
            DirectUI::NavReference::Init((DirectUI::NavReference *)v15, Descendent, 0LL);
            result = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, _BYTE *, unsigned int))(*(_QWORD *)Descendent + 152LL))(
                                                   Descendent,
                                                   0LL,
                                                   a3,
                                                   v15,
                                                   a5);
            goto LABEL_10;
          }
        }
        else if ( a3 == 8 && sub_1803010E4((__int64)v9) )
        {
          v14 = StrToID(L"eltInterruptDoForAll");
          result = DirectUI::Element::FindDescendent(a1, v14);
LABEL_10:
          if ( result )
            return result;
        }
      }
    }
  }
  return DirectUI::Element::GetAdjacent(a1, a2, a3, a4, a5);
}
