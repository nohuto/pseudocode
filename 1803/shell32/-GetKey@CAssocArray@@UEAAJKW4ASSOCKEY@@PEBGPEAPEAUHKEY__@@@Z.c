/*
 * XREFs of ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x180394380
 * Callers:
 *     <none>
 * Callees:
 *     AssocKeyFromElement @ 0x180085534 (AssocKeyFromElement.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CAssocArray::_QueryAllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51___ @ 0x180393F34 (CAssocArray--_QueryAllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51___.c)
 *     ?_FirstElement@CAssocArray@@AEAAJW4FIRSTELEM@1@PEAPEAUIAssociationElement@@@Z @ 0x180394B34 (-_FirstElement@CAssocArray@@AEAAJW4FIRSTELEM@1@PEAPEAUIAssociationElement@@@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180394D00 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::GetKey(
        CAssocArray *this,
        unsigned int a2,
        enum ASSOCKEY a3,
        const unsigned __int16 *a4,
        HKEY *a5)
{
  int VerbElement; // ebx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // rdx
  int AllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51; // eax
  __int64 v11; // rdx
  GUID v13; // [rsp+20h] [rbp-30h] BYREF
  struct IAssociationElement **v14; // [rsp+30h] [rbp-20h]
  struct IAssociationElement *v15; // [rsp+38h] [rbp-18h] BYREF
  struct IAssociationElement *v16; // [rsp+40h] [rbp-10h] BYREF

  v15 = 0LL;
  VerbElement = -2147024809;
  *a5 = 0LL;
  v6 = a3 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
          return (unsigned int)VerbElement;
        v9 = 2LL;
      }
      else
      {
        v9 = (a2 >> 9) & 1;
      }
      AllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51 = CAssocArray::_FirstElement((char *)this - 8, v9, &v15);
    }
    else
    {
      v15 = 0LL;
      v14 = &v15;
      v13 = GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502;
      AllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51 = CAssocArray::_QueryAllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51___(
                                                               (CAssocArray *)((char *)this - 8),
                                                               0x220000Fu,
                                                               a4,
                                                               (__int64)&v13);
    }
    VerbElement = AllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51;
  }
  else
  {
    VerbElement = CAssocArray::_GetVerbElement((CAssocArray *)((char *)this - 8), a4, &v16, &v15);
    if ( VerbElement < 0 )
      return (unsigned int)VerbElement;
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( VerbElement >= 0 )
  {
    VerbElement = AssocKeyFromElement((__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))v15, v11, (__int64)a5);
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)VerbElement;
}
