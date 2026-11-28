/*
 * XREFs of ?_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AEAAJAEBU_tagpropertykey@@PEA_N@Z @ 0x18038BFD8
 * Callers:
 *     ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18038BE3C (-_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_IsPropertyCommonToAllItems(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        bool *a3)
{
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rax
  unsigned int v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-28h] BYREF
  int v12; // [rsp+58h] [rbp-18h]

  v10 = 0LL;
  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, GUID *, __int64 *))(**((_QWORD **)this + 6) + 40LL))(
         *((_QWORD *)this + 6),
         &PKEY_PropList_PreviewDetails,
         &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
         &v10);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v8);
    if ( v4 >= 0 )
    {
      if ( v8 )
      {
        v5 = 0;
        while ( 1 )
        {
          v9 = 0LL;
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 v5,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v9);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, v11);
            if ( v4 >= 0 && v12 == 12 )
            {
              v6 = v11[0] - *(_QWORD *)&PKEY_Size.fmtid.Data1;
              if ( v11[0] == *(_QWORD *)&PKEY_Size.fmtid.Data1 )
                v6 = v11[1] - *(_QWORD *)PKEY_Size.fmtid.Data4;
              if ( !v6 )
                break;
            }
          }
          ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v9);
          if ( ++v5 >= v8 )
            goto LABEL_14;
        }
        *a3 = 1;
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v9);
      }
    }
  }
LABEL_14:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v4;
}
