/*
 * XREFs of ?pop_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18023C754
 * Callers:
 *     ??1?$stack@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18023B75C (--1-$stack@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$deque@V-$ComPtr@UIUIAutomationEle.c)
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023BC60 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::pop_back(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = a1[4];
  if ( v2 )
  {
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*(_QWORD *)(a1[1] + 8 * (((unsigned __int64)(v2 - 1 + a1[3]) >> 1) & (a1[2] - 1LL))) + 8LL * (((_DWORD)v2 - 1 + *((_DWORD *)a1 + 6)) & 1)));
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
  return result;
}
