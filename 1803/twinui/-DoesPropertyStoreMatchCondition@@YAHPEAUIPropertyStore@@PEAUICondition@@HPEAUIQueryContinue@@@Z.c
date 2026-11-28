/*
 * XREFs of ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1802AD6EC
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x1802B34B4 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18030BEE4 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1803C2730 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 * Callees:
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180291078 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchCondition(
        struct IPropertyStore *a1,
        struct ICondition *a2,
        __int64 a3,
        struct IQueryContinue *a4)
{
  struct tagCONDITIONEVALPROPS *v6; // r8
  int DoesItemMatchCondition; // eax
  unsigned int v8; // ecx
  _QWORD v10[2]; // [rsp+20h] [rbp-58h] BYREF
  int v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-40h]
  __int128 v13; // [rsp+40h] [rbp-38h]
  int v14; // [rsp+90h] [rbp+18h] BYREF

  v14 = 0;
  memset_0(v10, 0, 0x48uLL);
  v11 = 0;
  v13 = 0LL;
  v10[0] = a1;
  v10[1] = a2;
  v12 = 0LL;
  DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct tagCONDITIONEVALINFO *)v10, &v14, v6);
  v8 = v14;
  if ( DoesItemMatchCondition < 0 )
    return 0;
  return v8;
}
