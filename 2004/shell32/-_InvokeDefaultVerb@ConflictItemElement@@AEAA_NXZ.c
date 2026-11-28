/*
 * XREFs of ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ @ 0x1804A8720
 * Callers:
 *     ?OnInput@ConflictItemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804A8630 (-OnInput@ConflictItemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     GetParentAndChildIDListFromItem @ 0x18007B7B0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ @ 0x1804A86D4 (-_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall ConflictItemElement::_InvokeDefaultVerb(ConflictItemElement *this)
{
  int ParentAndChildIDListFromItem; // ebx
  LPVOID v3; // rbx
  __int64 v4; // rdi
  __int64 TopLevelHWND; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 26),
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v8,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v3 = pv;
    v4 = v8;
    TopLevelHWND = ConflictItemElement::_GetTopLevelHWND(this);
    ParentAndChildIDListFromItem = SHInvokeDefaultCommand(TopLevelHWND, v4, v3);
    CoTaskMemFree(pv);
  }
  ++*(_DWORD *)(*((_QWORD *)this + 27) + 36LL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return ParentAndChildIDListFromItem >= 0;
}
