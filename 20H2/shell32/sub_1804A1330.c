/*
 * XREFs of sub_1804A1330 @ 0x1804A1330
 * Callers:
 *     sub_1804A118C @ 0x1804A118C (sub_1804A118C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A111C @ 0x1804A111C (sub_1804A111C.c)
 */

__int64 __fastcall sub_1804A1330(__int64 a1)
{
  unsigned int v2; // ebx
  DirectUI::Element *KeyWithinChild; // rax
  DirectUI::Element *v4; // rdi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // eax

  v2 = 0;
  KeyWithinChild = DirectUI::Element::GetKeyWithinChild(*(DirectUI::Element **)(a1 + 40));
  if ( KeyWithinChild )
  {
    v4 = DirectUI::Element::GetKeyWithinChild(KeyWithinChild);
    if ( v4 )
    {
      v5 = StrToID(L"name");
      Descendent = DirectUI::Element::FindDescendent(v4, v5);
      v7 = (__int64)Descendent;
      if ( Descendent )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 272LL))(Descendent) )
        {
          v11 = sub_1804A111C((__int64 *)a1, v8, v9, v10, v7);
          if ( v11 == -1 )
            return 0;
          return v11;
        }
      }
    }
  }
  return v2;
}
