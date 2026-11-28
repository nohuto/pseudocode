/*
 * XREFs of ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800810DC
 * Callers:
 *     _lambda_afe893a75552b30ce9e991558c518680_::operator() @ 0x18007EEE4 (_lambda_afe893a75552b30ce9e991558c518680_--operator().c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x18008140C (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C26C (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca___ @ 0x180398A98 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4ce5c6338130388328a246e93dd9164a___ @ 0x180398C4C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4ce5c6338130388328a246e93dd9164a__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb___ @ 0x180398DFC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99c697c978c46e62e33577a2ae8e2a10___ @ 0x180398F80 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_99c697c978c46e62e33577a2ae8e2a10__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e___ @ 0x180399110 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___ @ 0x1803992C0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d___ @ 0x180399478 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d__.c)
 *     _lambda_2bfb56c20518e9c5c1e4c318275099bb_::operator() @ 0x18039A168 (_lambda_2bfb56c20518e9c5c1e4c318275099bb_--operator().c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x18039C538 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18039EFE8 (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1803A1544 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetWorkAreasWithDPI(
        CListViewHost *this,
        unsigned __int64 *a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  int v9; // eax
  unsigned int v10; // edi
  unsigned __int64 v11; // rbx
  struct tagLVWORKAREAWITHDPI *v12; // rax
  struct tagLVWORKAREAWITHDPI *v13; // rsi
  struct tagLVWORKAREAWITHDPI *v14; // rbx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v21; // [rsp+20h] [rbp-48h] BYREF
  __int64 v22; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 784) )
    return 2147942421LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 108) + 752LL))(
         *((_QWORD *)this + 108),
         &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37F,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( !v21 )
    return 2147942421LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 108);
  v22 = 0LL;
  v9 = (**v8)(v8, &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41, &v22);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = 20LL * (int)v21;
    if ( !is_mul_ok((int)v21, 0x14uLL) )
      v11 = -1LL;
    v12 = (struct tagLVWORKAREAWITHDPI *)operator new(v11, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
      memset_0(v12, 0, v11);
    else
      v13 = 0LL;
    v14 = v13;
    if ( v13 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagLVWORKAREAWITHDPI *))(*(_QWORD *)v22 + 1160LL))(
              v22,
              v21,
              v13);
      v10 = v15;
      if ( v15 >= 0 )
      {
        v14 = 0LL;
        *a2 = (int)v21;
        v10 = 0;
        *a3 = v13;
        goto LABEL_12;
      }
      v19 = (unsigned int)v15;
      v18 = 904LL;
    }
    else
    {
      v10 = -2147024882;
      v18 = 902LL;
      v19 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)v19);
LABEL_12:
    if ( v14 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v14);
    }
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x383,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v9);
LABEL_14:
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v10;
}
