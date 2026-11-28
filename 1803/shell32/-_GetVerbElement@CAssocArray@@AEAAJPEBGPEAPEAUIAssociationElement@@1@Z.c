/*
 * XREFs of ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180394D00
 * Callers:
 *     CAssocArray::_QueryAllElements__lambda_0ad978ee0b657b29c9332a702085a2f5___ @ 0x1803938C4 (CAssocArray--_QueryAllElements__lambda_0ad978ee0b657b29c9332a702085a2f5___.c)
 *     CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___ @ 0x180393A10 (CAssocArray--_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___.c)
 *     CAssocArray::_QueryAllElements__lambda_3c0cc49c364b7e5ba84fde5d41b8c04c___ @ 0x180393B50 (CAssocArray--_QueryAllElements__lambda_3c0cc49c364b7e5ba84fde5d41b8c04c___.c)
 *     CAssocArray::_QueryAllElements__lambda_91cb8ba7b024f61bcd028817ce897531___ @ 0x180393C9C (CAssocArray--_QueryAllElements__lambda_91cb8ba7b024f61bcd028817ce897531___.c)
 *     CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___ @ 0x180393DE8 (CAssocArray--_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___.c)
 *     CAssocArray::_QueryAllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51___ @ 0x180393F34 (CAssocArray--_QueryAllElements__lambda_fe40486d7f4f7e13003cd468c70a4a51___.c)
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x180394380 (-GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ @ 0x180086050 (--1-$CComPtr@UIEnumerateAssociationElements@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetCachedVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180394C54 (-_GetCachedVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 *     ?_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z @ 0x180394E74 (-_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::_GetVerbElement(
        CAssocArray *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3,
        struct IAssociationElement **a4)
{
  int CachedVerbElement; // ebx
  __int64 v9; // r8
  struct IAssociationElement *v10; // rax
  struct IAssociationElement *v12; // [rsp+30h] [rbp-28h] BYREF
  CAssocList::CAssocListEnum *v13; // [rsp+38h] [rbp-20h] BYREF

  CachedVerbElement = CAssocArray::_GetCachedVerbElement(this, a2, a3, a4);
  if ( CachedVerbElement < 0 )
  {
    v9 = *((_QWORD *)this + 4);
    v13 = 0LL;
    if ( (*(int (__fastcall **)(__int64, CAssocList::CAssocListEnum **))(*(_QWORD *)v9 + 24LL))(v9, &v13) >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(CAssocList::CAssocListEnum *))(*(_QWORD *)v13 + 24LL))(v13) )
      {
        v12 = 0LL;
        if ( (*(int (__fastcall **)(CAssocList::CAssocListEnum *, GUID *, struct IAssociationElement **))(*(_QWORD *)v13 + 32LL))(
               v13,
               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
               &v12) >= 0 )
        {
          CachedVerbElement = (*(__int64 (__fastcall **)(struct IAssociationElement *, __int64, const unsigned __int16 *, GUID *, struct IAssociationElement **))(*(_QWORD *)v12 + 64LL))(
                                v12,
                                35651598LL,
                                a2,
                                &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                a3);
          if ( CachedVerbElement >= 0 )
          {
            CAssocArray::_SetCachedVerbElement(this, a2, *a3, v12);
            if ( a4 )
            {
              v10 = v12;
              v12 = 0LL;
              *a4 = v10;
            }
            ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v12);
            break;
          }
        }
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v12);
      }
    }
    ATL::CComPtr<IEnumerateAssociationElements>::~CComPtr<IEnumerateAssociationElements>(&v13);
  }
  return (unsigned int)CachedVerbElement;
}
