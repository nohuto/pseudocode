/*
 * XREFs of sub_18041F8F0 @ 0x18041F8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18041F568 @ 0x18041F568 (sub_18041F568.c)
 *     sub_18041F720 @ 0x18041F720 (sub_18041F720.c)
 */

void __fastcall sub_18041F8F0(__int64 a1, __int64 a2)
{
  DirectUI::Element *v4; // rcx
  INT_PTR v5; // rdx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v7; // rax
  _DWORD *v8; // rcx
  DirectUI::Element *v9; // rax
  struct DirectUI::Element *v10; // rax
  __int64 KeyFocusedElement; // rax
  __int64 v12; // rdi
  unsigned __int8 (__fastcall *v13)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 (__fastcall *v15)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    v15 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v15) )
    {
      v4 = *(DirectUI::Element **)a2;
      if ( *(_QWORD *)a2 == *(_QWORD *)(a1 + 304) )
      {
        **(_DWORD **)(a1 + 384) = -2147483647;
LABEL_5:
        v5 = 2LL;
LABEL_15:
        *(_BYTE *)(a2 + 16) = 1;
        EndDialog(*(HWND *)(a1 + 256), v5);
        goto LABEL_21;
      }
      if ( v4 == *(DirectUI::Element **)(a1 + 312) )
      {
        **(_DWORD **)(a1 + 384) = 0x80000000;
        goto LABEL_5;
      }
      if ( v4 == *(DirectUI::Element **)(a1 + 296) )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 384) + 4LL) = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 296));
LABEL_20:
        *(_BYTE *)(a2 + 16) = 1;
        goto LABEL_21;
      }
      Parent = DirectUI::Element::GetParent(v4);
      v7 = DirectUI::Element::GetParent(Parent);
      if ( v7 )
      {
        v8 = *(_DWORD **)(a1 + 384);
        if ( *((_DWORD *)v7 + 50) == 10 )
        {
          *v8 = 0x8000;
        }
        else
        {
          *v8 = 0;
          sub_18041F568((__int64)v7, *(_QWORD **)(a1 + 392));
        }
        v5 = 1LL;
        goto LABEL_15;
      }
    }
    else
    {
      v15 = (__int64 (__fastcall *)(char *))DirectUI::Button::Context;
      if ( sub_180021BE4((_QWORD *)(a2 + 8), &v15) )
      {
        v9 = DirectUI::Element::GetParent(*(DirectUI::Element **)a2);
        v10 = DirectUI::Element::GetParent(v9);
        if ( v10 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 368) + 8LL) & 4) != 0 )
          {
            sub_18041F720((__int64)v10, *(_QWORD *)(a1 + 256));
            goto LABEL_20;
          }
        }
      }
    }
  }
LABEL_21:
  v15 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
  if ( sub_180021BE4((_QWORD *)(a2 + 8), &v15) && *(_DWORD *)(a2 + 32) == 14 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    if ( KeyFocusedElement )
    {
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v13 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 80LL);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( v13(v12, ClassInfoPtr) )
        *(_DWORD *)(a2 + 32) = 11;
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)a1, (struct DirectUI::Event *)a2);
}
