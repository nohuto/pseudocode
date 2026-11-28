/*
 * XREFs of ??$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@Z @ 0x18044B7E0
 * Callers:
 *     ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x18044BC90 (-GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z.c)
 *     ?QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x18044C460 (-QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z @ 0x18044C604 (-_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x18044C928 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_b5ad21445389323fc60cd5fdceb4cd75_>(
        CAssocArray *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  int VerbElement; // ebx
  struct IAssociationElement *v8; // rsi
  __int64 v9; // rax
  const unsigned __int16 *v10; // r8
  struct IAssociationElement *v11; // rcx
  __int64 v12; // rax
  struct IAssociationElement *v13; // rcx
  struct IAssociationElement *v15; // [rsp+30h] [rbp-28h] BYREF
  struct IAssociationElement *v16; // [rsp+38h] [rbp-20h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0 && (unsigned int)CAssocArray::_CacheVerb() )
  {
    VerbElement = CAssocArray::_GetVerbElement(a1, a3, &v15, &v16);
    if ( VerbElement >= 0 )
    {
      v8 = v16;
      if ( (a2 & 0x4000000) != 0 )
      {
        v9 = *(_QWORD *)v16;
        v10 = a3;
        v11 = v16;
      }
      else
      {
        v11 = v15;
        v10 = 0LL;
        v9 = *(_QWORD *)v15;
      }
      VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(v9 + 56))(
                      v11,
                      a2,
                      v10,
                      *a4);
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v15 + 16LL))(v15);
      v12 = *(_QWORD *)v8;
      v13 = v8;
LABEL_13:
      (*(void (__fastcall **)(struct IAssociationElement *))(v12 + 16))(v13);
    }
  }
  else if ( (*(int (__fastcall **)(_QWORD *, struct IAssociationElement **))(**((_QWORD **)a1 + 4) + 24LL))(
              *((_QWORD **)a1 + 4),
              &v16) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v16 + 24LL))(v16) )
    {
      if ( (*(int (__fastcall **)(struct IAssociationElement *, GUID *, struct IAssociationElement **))(*(_QWORD *)v16 + 32LL))(
             v16,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v15) >= 0 )
      {
        VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *, _QWORD))(*(_QWORD *)v15 + 56LL))(
                        v15,
                        a2,
                        a3,
                        *a4);
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( VerbElement >= 0 )
          break;
      }
    }
    v13 = v16;
    v12 = *(_QWORD *)v16;
    goto LABEL_13;
  }
  return (unsigned int)VerbElement;
}
