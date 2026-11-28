/*
 * XREFs of ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z @ 0x18044B3F0
 * Callers:
 *     ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x18044BC90 (-GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z.c)
 *     ?QueryExists@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x18044C4C0 (-QueryExists@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z @ 0x18044C604 (-_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x18044C928 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::_QueryAllElements<_lambda_3b9cd9844cf1772c3628865433912c6e_>(
        CAssocArray *a1,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  int VerbElement; // ebx
  struct IAssociationElement *v6; // rsi
  __int64 v7; // rax
  const unsigned __int16 *v8; // r8
  struct IAssociationElement *v9; // rcx
  __int64 v10; // rax
  struct IAssociationElement *v11; // rcx
  struct IAssociationElement *v13; // [rsp+20h] [rbp-20h] BYREF
  struct IAssociationElement *v14; // [rsp+28h] [rbp-18h] BYREF

  VerbElement = -2147023741;
  if ( (a2 & 0x6000000) != 0 && (unsigned int)CAssocArray::_CacheVerb() )
  {
    VerbElement = CAssocArray::_GetVerbElement(a1, a3, &v13, &v14);
    if ( VerbElement >= 0 )
    {
      v6 = v14;
      if ( (a2 & 0x4000000) != 0 )
      {
        v7 = *(_QWORD *)v14;
        v8 = a3;
        v9 = v14;
      }
      else
      {
        v9 = v13;
        v8 = 0LL;
        v7 = *(_QWORD *)v13;
      }
      VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *))(v7 + 48))(
                      v9,
                      a2,
                      v8);
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v13 + 16LL))(v13);
      v10 = *(_QWORD *)v6;
      v11 = v6;
LABEL_13:
      (*(void (__fastcall **)(struct IAssociationElement *))(v10 + 16))(v11);
    }
  }
  else if ( (*(int (__fastcall **)(_QWORD *, struct IAssociationElement **))(**((_QWORD **)a1 + 4) + 24LL))(
              *((_QWORD **)a1 + 4),
              &v14) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v14 + 24LL))(v14) )
    {
      if ( (*(int (__fastcall **)(struct IAssociationElement *, GUID *, struct IAssociationElement **))(*(_QWORD *)v14 + 32LL))(
             v14,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             &v13) >= 0 )
      {
        VerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v13 + 48LL))(
                        v13,
                        a2,
                        a3);
        (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( VerbElement >= 0 )
          break;
      }
    }
    v11 = v14;
    v10 = *(_QWORD *)v14;
    goto LABEL_13;
  }
  return (unsigned int)VerbElement;
}
