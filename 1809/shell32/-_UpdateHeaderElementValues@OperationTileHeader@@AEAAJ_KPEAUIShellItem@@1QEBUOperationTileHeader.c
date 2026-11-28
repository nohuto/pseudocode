/*
 * XREFs of ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x180441194
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1802D9094 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 *     ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z @ 0x1804403A4 (-UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180018E24 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800CA34C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x1802CA498 (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x180440320 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     SHFormatMessageArgAlloc @ 0x1804F7B50 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall OperationTileHeader::_UpdateHeaderElementValues(
        OperationTileHeader *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const struct OperationTileHeaderPart *a5)
{
  DirectUI::Element **v5; // rdi
  int v7; // ebx
  __int64 v8; // r15
  const unsigned __int16 **v9; // rsi
  __int64 v10; // r9
  int v12; // ecx
  struct IShellItem *v13; // rbx
  struct IUnknown **v14; // rax
  DirectUI::Element *v15; // r14
  DirectUI::Element *v16; // rcx
  char *ContentString; // rax
  const struct DirectUI::PropertyInfo *v18; // rax
  struct IShellItem *v20; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Value *v23; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v24[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[784]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = (DirectUI::Element **)((char *)this + 200);
  v20 = a3;
  v25[0] = 0;
  v7 = 0;
  v8 = 0LL;
  v9 = (const unsigned __int16 **)((char *)a5 + 8);
  v10 = a2;
  while ( v7 >= 0 )
  {
    v12 = *((_DWORD *)v9 - 2);
    switch ( v12 )
    {
      case 0:
        goto LABEL_12;
      case 1:
        v7 = DirectUI::Element::SetContentString(*v5, *v9);
        if ( v7 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(*v5, -1);
          StringCchCatW(v25, 780LL, (char *)*v9);
        }
        goto LABEL_21;
      case 2:
        AddCommas64(v10, v24, 0x28u);
        hMem = 0LL;
        LocalFree(0LL);
        v7 = SHFormatMessageArgAlloc(1280LL, *v9, 0LL, 0LL, &hMem);
        if ( v7 >= 0 )
        {
          v7 = DirectUI::Element::SetContentString(*v5, (const unsigned __int16 *)hMem);
          if ( v7 >= 0 )
          {
            DirectUI::Element::SetLayoutPos(*v5, -1);
            StringCchCatW(v25, 780LL, (char *)hMem);
          }
        }
        LocalFree(hMem);
        goto LABEL_21;
    }
    if ( (unsigned int)(v12 - 3) <= 1 )
    {
      v13 = a3;
      if ( v12 != 3 )
        v13 = a4;
      v14 = (struct IUnknown **)element_cast<ShellItemLink>((__int64)*v5);
      v15 = (DirectUI::Element *)v14;
      if ( v13 )
      {
        v7 = ShellItemLink::SetTarget(v14, v13);
        if ( v7 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v15, -1);
          v16 = *v5;
          v23 = 0LL;
          ContentString = (char *)DirectUI::Element::GetContentString(v16, &v23);
          StringCchCatW(v25, 780LL, ContentString);
          CValuePtr::Release(&v23);
        }
      }
      else
      {
LABEL_12:
        v7 = DirectUI::Element::SetLayoutPos(*v5, -3);
        if ( v7 >= 0 )
        {
          v18 = DirectUI::Element::ContentProp();
          v7 = DirectUI::Element::RemoveLocalValue(*v5, v18);
        }
      }
LABEL_21:
      a3 = v20;
      v10 = a2;
    }
    ++v8;
    ++v5;
    v9 += 2;
    if ( v8 >= 5 )
    {
      if ( v7 >= 0 )
        DirectUI::Element::SetAccName(this, v25);
      return (unsigned int)v7;
    }
  }
  return (unsigned int)v7;
}
