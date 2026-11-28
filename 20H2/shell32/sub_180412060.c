/*
 * XREFs of sub_180412060 @ 0x180412060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180412060(__int64 a1, int a2)
{
  HRESULT v4; // ebx
  INT v5; // r8d
  const WCHAR *v6; // rdx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_1805F5140, &stru_1805F4118, &ppvOut);
  if ( v4 >= 0 )
  {
    if ( a2 < 0 )
    {
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 0);
      v5 = 0;
      v6 = L"PreviewHandlerRunning";
    }
    else
    {
      ShowWindow(*(HWND *)(a1 + 32), 5);
      v5 = 1;
      v6 = L"PreviewHandlerRendering";
    }
    PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, v6, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
