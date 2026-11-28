/*
 * XREFs of ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1803D7F90
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     WPP_SF_ @ 0x180174434 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1802FEAF4 (WPP_SF_Dd_ea_1802FEAF4.c)
 *     CSafeElementProxy::InvokeAsync__lambda_3b0f13ecee31e72b6aa087d10c9a7449___ @ 0x1803D4400 (CSafeElementProxy--InvokeAsync__lambda_3b0f13ecee31e72b6aa087d10c9a7449___.c)
 */

__int64 __fastcall CFreeThreadedConflictDialogProxyWrapper::SetConflictItemThumbnail(
        __int64 a1,
        int a2,
        int a3,
        void *a4)
{
  _UNKNOWN **v8; // r10
  HANDLE v9; // rdi
  int Error; // ebx
  __int64 v11; // rcx
  _DWORD v13[4]; // [rsp+30h] [rbp-48h] BYREF
  HANDLE v14; // [rsp+40h] [rbp-38h]

  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, a2);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( a4 && ((unsigned __int8)a3 & (unsigned __int8)(a3 - 1) & 3) == 0 && (a3 & 3) != 0 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
      WPP_SF_((__int64)v8[2], 0x45u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
    v9 = CopyImage(a4, 0, 0, 0, 0x2000u);
    if ( v9 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v11 = *(_QWORD *)(a1 + 32);
      v13[0] = *(_DWORD *)(a1 + 40);
      v13[1] = a2;
      v13[2] = a3;
      v14 = v9;
      Error = CSafeElementProxy::InvokeAsync__lambda_3b0f13ecee31e72b6aa087d10c9a7449___(v11, (__int64)v13);
      if ( Error >= 0 )
        return (unsigned int)Error;
      DeleteObject(v9);
    }
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  else
  {
    Error = -2147024809;
  }
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 2) != 0 )
    WPP_SF_Dd((__int64)v8[2], 0x47u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids, a2);
  return (unsigned int)Error;
}
