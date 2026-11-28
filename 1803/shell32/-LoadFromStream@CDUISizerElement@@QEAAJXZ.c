/*
 * XREFs of ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x18006D62C
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x18006E050 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x18006C83C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?GetFramePersistType@CDUISizerElement@@QEAAHXZ @ 0x18006D4A0 (-GetFramePersistType@CDUISizerElement@@QEAAHXZ.c)
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x18006D4E4 (-GetInitialSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18006D59C (-_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18006D5CC (-_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18006D5FC (-_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18006D8AC (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18006DAEC (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z @ 0x1804BC04C (-_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z.c)
 */

__int64 __fastcall CDUISizerElement::LoadFromStream(CDUISizerElement *this)
{
  int v2; // r14d
  DirectUI::Value *Value; // rdi
  int Bool; // ebx
  int v5; // eax
  int v6; // r15d
  DirectUI::Value *v7; // rdi
  BOOL v8; // ebx
  int v9; // eax
  unsigned int FramePersistType; // eax
  void (__fastcall ***v11)(_QWORD, int *); // rcx
  int v12; // eax
  struct IStream *v14; // [rsp+30h] [rbp-10h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF
  int InitialSize; // [rsp+88h] [rbp+48h] BYREF
  int v17; // [rsp+90h] [rbp+50h] BYREF
  int v18; // [rsp+98h] [rbp+58h] BYREF

  *((_DWORD *)this + 68) = 1;
  if ( *((_DWORD *)this + 71) == 1 )
  {
    CDUISizerElement::_WriteVisibleToPropBag(this, 0);
  }
  else
  {
    InitialSize = CDUISizerElement::GetInitialSize(this);
    v2 = InitialSize;
    Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1804F2CF8, 2, 0LL);
    Bool = DirectUI::Value::GetBool(Value);
    DirectUI::Value::Release(Value);
    v5 = *((_DWORD *)this + 62);
    v6 = Bool;
    v17 = Bool;
    if ( (v5 & 1) != 0 )
    {
      v9 = 1;
    }
    else if ( (v5 & 2) != 0 )
    {
      v9 = 0;
    }
    else
    {
      v7 = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1804F3140, 2, 0LL);
      v8 = DirectUI::Value::GetBool(v7);
      DirectUI::Value::Release(v7);
      v9 = v8;
    }
    v15 = v9;
    *((_DWORD *)this + 67) = 0;
    FramePersistType = CDUISizerElement::GetFramePersistType(this);
    if ( (int)CElementWithSite::GetPersistStream((IUnknown **)this, FramePersistType, 0, &v14) >= 0 )
    {
      CDUISizerElement::_GetLogicalContainerSize(this, &v18);
      _ReadSizerValuesFromStream(v14, &InitialSize, &v15, &v17, (int *)this + 67, v18);
      ((void (__fastcall *)(struct IStream *))v14->lpVtbl->Release)(v14);
      v2 = InitialSize;
      v6 = v17;
    }
    v11 = (void (__fastcall ***)(_QWORD, int *))*((_QWORD *)this + 366);
    if ( v11 )
      (**v11)(v11, &v15);
    if ( (*((_DWORD *)this + 62) & 0x30000) != 0 && (unsigned __int16)*((_DWORD *)this + 62) != 0 )
    {
      v15 = *((_DWORD *)this + 62) & 1;
    }
    else
    {
      v12 = v15;
      if ( *((_DWORD *)this + 71) == 2 )
        v12 = 1;
      v15 = v12;
    }
    CDUISizerElement::_WriteSizeToPropBag(this, v2);
    CDUISizerElement::_WriteVisibleToPropBag(this, v15);
    CDUISizerElement::_WriteMaxxedOutToPropBag(this, v6);
    CDUISizerElement::_WriteLoadedToPropBag(this, 1);
  }
  *((_DWORD *)this + 69) = 0;
  *((_DWORD *)this + 68) = 0;
  return 0LL;
}
