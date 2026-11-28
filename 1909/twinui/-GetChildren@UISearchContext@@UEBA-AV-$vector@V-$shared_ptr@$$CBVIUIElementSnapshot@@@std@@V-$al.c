/*
 * XREFs of ?GetChildren@UISearchContext@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@3@@Z @ 0x18023BA40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B0FB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_Reallocate@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IEAAX_K@Z @ 0x18013A594 (-_Reallocate@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155BDC (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?_GetFirstChildElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@@Z @ 0x18023C1E4 (-_GetFirstChildElement@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V.c)
 *     ?_GetNextSiblingElement@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V234@@Z @ 0x18023C2C0 (-_GetNextSiblingElement@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@.c)
 *     ?_GetProcessId@UISearchContext@@CAKV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z @ 0x18023C39C (-_GetProcessId@UISearchContext@@CAKV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z.c)
 *     ?CreateUIElementSnapshot@@YA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBV12@@Z @ 0x1802459B0 (-CreateUIElementSnapshot@@YA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBV-$ComPtr@UIUIAuto.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall UISearchContext::GetChildren(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v6; // r15d
  char *v7; // rdi
  char *v8; // rdx
  char *v9; // r9
  char *v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  __int64 *NextSiblingElement; // rax
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19[2]; // [rsp+30h] [rbp-20h] BYREF
  char v20[8]; // [rsp+40h] [rbp-10h] BYREF
  std::_Ref_count_base *v21; // [rsp+48h] [rbp-8h]
  __int64 v22; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+58h] BYREF

  v19[1] = -2LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v23 = *(_QWORD *)(*a3 + 24LL);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
  UISearchContext::_GetFirstChildElement(a1, &v22, &v23);
  while ( v22 )
  {
    v18 = v22;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    if ( v6 == (unsigned int)UISearchContext::_GetProcessId(&v18) )
    {
      v7 = (char *)CreateUIElementSnapshot(v20, &v22, a3);
      v8 = (char *)a2[1];
      v9 = (char *)a2[2];
      v10 = v8;
      if ( v8 == v9 && !((v9 - v8) >> 4) )
      {
        v11 = (__int64)&v8[-*a2] >> 4;
        if ( v11 == 0xFFFFFFFFFFFFFFFLL )
          std::_Xlength_error("vector<T> too long");
        v12 = v11 + 1;
        v13 = (__int64)&v9[-*a2] >> 4;
        v14 = 0LL;
        if ( 0xFFFFFFFFFFFFFFFLL - (v13 >> 1) >= v13 )
          v14 = v13 + (v13 >> 1);
        if ( v14 >= v12 )
          v12 = v14;
        std::vector<std::shared_ptr<MenuSection>>::_Reallocate((__int64)a2, v12);
        v10 = (char *)a2[1];
      }
      *(_QWORD *)v10 = 0LL;
      *((_QWORD *)v10 + 1) = 0LL;
      if ( v10 != v7 )
      {
        *((_QWORD *)v10 + 1) = *((_QWORD *)v7 + 1);
        *((_QWORD *)v7 + 1) = 0LL;
        v15 = *(_QWORD *)v10;
        *(_QWORD *)v10 = *(_QWORD *)v7;
        *(_QWORD *)v7 = v15;
      }
      a2[1] += 16LL;
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
    }
    v18 = v22;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    NextSiblingElement = (__int64 *)UISearchContext::_GetNextSiblingElement(a1, v19, &v18);
    Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(&v22, NextSiblingElement);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return a2;
}
