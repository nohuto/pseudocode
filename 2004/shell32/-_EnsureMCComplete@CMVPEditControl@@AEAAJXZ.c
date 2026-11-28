/*
 * XREFs of ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180330B84
 * Callers:
 *     ?_OnMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1803335D4 (-_OnMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z @ 0x180331928 (-_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z.c)
 *     ?CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18047BAEC (-CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@.c)
 */

__int64 __fastcall CMVPEditControl::_EnsureMCComplete(HWND *this)
{
  int EnumFactory; // ebx
  void **v2; // rsi
  const struct _GUID *v4; // r9
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF

  EnumFactory = 0;
  v2 = (void **)(this + 57);
  if ( !this[57] )
  {
    if ( this[44] )
    {
      EnumFactory = CMVPEditControl::_GetEnumFactory((CMVPEditControl *)this, (struct IClassFactory **)&punk);
      if ( EnumFactory >= 0 )
      {
        EnumFactory = CMultiComplete_Create(
                        this[44],
                        punk,
                        (struct IMultiCompleteCallback *)((unsigned __int64)(this + 41) & -(__int64)(this != 0LL)),
                        v4,
                        v2);
        if ( EnumFactory >= 0
          && (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)this[11] + 48LL))(this[11], &pv) >= 0 )
        {
          (*(void (__fastcall **)(void *, LPVOID))(*(_QWORD *)*v2 + 72LL))(*v2, pv);
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)EnumFactory;
}
