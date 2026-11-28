/*
 * XREFs of GetPropertyTooltip @ 0x180022A74
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180010AD0 (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18038B9F4 (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     GetRelatedPropertyValue @ 0x180022B18 (GetRelatedPropertyValue.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetPropertyTooltip(int a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *), __int16 **a3)
{
  __int64 (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rax
  int v6; // edi
  __int16 *v8; // rax
  __int16 v9; // cx
  _WORD *v10; // rcx
  _BYTE v11[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = *a2;
  v12 = 0LL;
  v6 = (*v4)(a2, &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd, &v12);
  if ( v6 >= 0
    && (int)GetRelatedPropertyValue(a1, v12, (unsigned int)L"System.RelatedProperty.Tooltip", (_DWORD)a3, (__int64)v11) >= 0
    && (v11[0] & 1) != 0 )
  {
    v8 = *a3;
    v9 = **a3;
    if ( v9 )
    {
      do
      {
        if ( v9 == 59 )
        {
          v10 = v8 + 1;
          if ( v8[1] == 32 )
          {
            *v8++ = 32;
            *v10 = 10;
          }
          else
          {
            *v8 = 10;
          }
        }
        v9 = *++v8;
      }
      while ( *v8 );
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)v6;
}
