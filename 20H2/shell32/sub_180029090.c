/*
 * XREFs of sub_180029090 @ 0x180029090
 * Callers:
 *     sub_18001BF70 @ 0x18001BF70 (sub_18001BF70.c)
 *     sub_180029070 @ 0x180029070 (sub_180029070.c)
 * Callees:
 *     sub_1800291D8 @ 0x1800291D8 (sub_1800291D8.c)
 *     sub_180029234 @ 0x180029234 (sub_180029234.c)
 *     sub_180029290 @ 0x180029290 (sub_180029290.c)
 *     sub_180029328 @ 0x180029328 (sub_180029328.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180029090(IUnknown **a1)
{
  HRESULT Service; // ebp
  BOOL v3; // edi
  const WCHAR *v4; // rax
  int v5; // esi
  int v6; // eax
  DirectUI::Element *v7; // rcx
  int v8; // edx
  const struct DirectUI::PropertyInfo *(*v9)(void); // rdx
  int v11; // eax
  int v12; // eax
  DirectUI::Value *v13; // [rsp+20h] [rbp-28h] BYREF
  IPropertyBag *propBag; // [rsp+28h] [rbp-20h] BYREF
  BOOL value; // [rsp+30h] [rbp-18h] BYREF

  Service = IUnknown_QueryService(a1[27], &stru_1805F5130, &stru_1805F4118, (void **)&propBag);
  if ( Service >= 0 )
  {
    v3 = 0;
    v4 = (const WCHAR *)sub_180029290(a1, &v13);
    if ( v4 && PSPropertyBag_ReadBOOL(propBag, v4, &value) >= 0 )
      v3 = value;
    DirectUI::Value::Release(v13);
    v5 = sub_180029234(a1);
    v6 = sub_1800291D8(a1);
    if ( v3 )
    {
      v8 = -3;
    }
    else
    {
      if ( v6 == -1 )
      {
        v7 = (DirectUI::Element *)a1;
        if ( v5 != -1 )
        {
          if ( (unsigned __int8)sub_180029328(a1) )
          {
            DirectUI::Element::SetLayoutPos((DirectUI::Element *)a1, 1);
            v11 = sub_180029234(a1);
            DirectUI::Element::SetWidth((DirectUI::Element *)a1, v11);
            v9 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
            goto LABEL_11;
          }
          DirectUI::Element::SetLayoutPos((DirectUI::Element *)a1, 0);
          v12 = sub_180029234(a1);
          DirectUI::Element::SetHeight((DirectUI::Element *)a1, v12);
LABEL_10:
          v9 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
LABEL_11:
          DirectUI::Element::RemoveLocalValue((DirectUI::Element *)a1, v9);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
          return (unsigned int)Service;
        }
        v8 = 4;
LABEL_9:
        DirectUI::Element::SetLayoutPos(v7, v8);
        DirectUI::Element::RemoveLocalValue(
          (DirectUI::Element *)a1,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
        goto LABEL_10;
      }
      v8 = 1;
    }
    v7 = (DirectUI::Element *)a1;
    goto LABEL_9;
  }
  return (unsigned int)Service;
}
