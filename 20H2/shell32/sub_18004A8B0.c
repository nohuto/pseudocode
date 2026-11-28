/*
 * XREFs of sub_18004A8B0 @ 0x18004A8B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004A8B0(__int64 a1, HWND *a2)
{
  HWND v2; // rax
  unsigned int v3; // edi
  IUnknown *v5; // rax
  void *v6; // rbx
  HRESULT Window; // esi
  void *v8; // rbp
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(HWND *)(a1 + 104);
  v3 = 0;
  if ( v2 )
  {
    *a2 = v2;
  }
  else
  {
    v5 = *(IUnknown **)(a1 - 48);
    v6 = 0LL;
    ppv = v5;
    do
    {
      Window = IUnknown_GetWindow(v5, a2);
      if ( Window >= 0 || IUnknown_GetSite((IUnknown *)ppv, &iid, &ppv) < 0 )
      {
        v5 = (IUnknown *)ppv;
      }
      else
      {
        v5 = (IUnknown *)ppv;
        v8 = ppv;
        if ( v6 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
          v5 = (IUnknown *)ppv;
        }
        v6 = v8;
      }
    }
    while ( v5 && Window < 0 );
    if ( v6 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    return (unsigned int)Window;
  }
  return v3;
}
