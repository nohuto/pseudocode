/*
 * XREFs of ?_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x18043D4E0
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x18044C850 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::_MergeIconState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  int v2; // ebx
  LPCWSTR *v3; // r15
  int v4; // r14d
  int *v5; // rdi
  unsigned int v6; // esi
  const WCHAR *v7; // rbp
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, IPropertyBag **); // rcx
  __int64 v13; // [rsp+20h] [rbp-278h]
  IPropertyBag *propBag; // [rsp+30h] [rbp-268h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-258h] BYREF

  v2 = 0;
  v3 = (LPCWSTR *)&off_180535740;
  v4 = 0;
  v5 = (int *)((char *)this + 1060);
  v6 = 0;
  v7 = (const WCHAR *)((char *)this + 540);
  do
  {
    v10 = *v5;
    if ( *v5 == *(v5 - 131) )
    {
      if ( !StrCmpIW(v7, v7 - 262) )
        goto LABEL_8;
      v10 = *v5;
    }
    LODWORD(v13) = v10;
    v2 = StringCchPrintfW(value, 260LL, L"%s,%d", v7, v13);
    if ( v2 >= 0 )
      v2 = PSPropertyBag_WriteStr(a2, *v3, value);
    v4 = 1;
LABEL_8:
    ++v6;
    v7 += 524;
    v5 += 262;
    ++v3;
  }
  while ( v6 < 5 );
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, IPropertyBag **))*((_QWORD *)this + 1);
  if ( v11 )
  {
    if ( v4 )
    {
      v2 = (**v11)(v11, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
      if ( v2 >= 0 )
      {
        v2 = PSPropertyBag_WriteInt(propBag, L"Theme_CustomizeTheme", 0);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
  }
  return (unsigned int)v2;
}
