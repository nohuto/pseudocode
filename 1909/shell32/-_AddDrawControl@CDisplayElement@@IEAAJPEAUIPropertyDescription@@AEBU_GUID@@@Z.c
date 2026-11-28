/*
 * XREFs of ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x180024568
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x18002419C (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 * Callees:
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x180024778 (-_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18007080C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayElement::_AddDrawControl(
        LPVOID *this,
        struct IPropertyDescription *a2,
        const struct _GUID *a3)
{
  _QWORD *v3; // rbx
  HRESULT Instance; // edi
  __int64 v7; // rdx
  struct DirectUI::Value *Value; // rbx
  HWND v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = this + 28;
  Instance = CoCreateInstance(a3, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, this + 28);
  if ( Instance >= 0 )
  {
    if ( (int)DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v10) >= 0 )
      (*(void (__fastcall **)(_QWORD, HWND))(*(_QWORD *)*v3 + 168LL))(*v3, v10);
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IPropertyDescription *, _QWORD))(*(_QWORD *)*v3 + 24LL))(
                 *v3,
                 a2,
                 0LL);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v3 + 88LL))(*v3, this[26]), Instance < 0) )
    {
      SafeRelease<IUpdatableItemSet>(v3, v7);
    }
    else
    {
      Value = DirectUI::Element::GetValue(
                (DirectUI::Element *)this,
                (const struct DirectUI::PropertyInfo *)&off_1805728A0,
                2,
                0LL);
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, Value);
      DirectUI::Value::Release(Value);
    }
  }
  return (unsigned int)Instance;
}
