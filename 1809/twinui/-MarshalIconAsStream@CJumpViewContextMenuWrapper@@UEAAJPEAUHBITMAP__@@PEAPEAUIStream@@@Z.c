/*
 * XREFs of ?MarshalIconAsStream@CJumpViewContextMenuWrapper@@UEAAJPEAUHBITMAP__@@PEAPEAUIStream@@@Z @ 0x180287320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180286E64 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::MarshalIconAsStream(
        CJumpViewContextMenuWrapper *this,
        HBITMAP a2,
        struct IStream **a3)
{
  __int64 v5; // rdx
  __int64 v6; // r9
  int StreamFromHBITMAP; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  int OnlySharedMemoryStream; // eax
  int v14[2]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v15; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v17; // [rsp+50h] [rbp+7h]
  int v18; // [rsp+54h] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  *(_QWORD *)v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  StreamFromHBITMAP = GetStreamFromHBITMAP(a2, v5, &v15, v6, v14);
  v8 = StreamFromHBITMAP;
  if ( StreamFromHBITMAP < 0 )
  {
    v9 = (unsigned int)StreamFromHBITMAP;
    v10 = 102LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)v9);
    goto LABEL_11;
  }
  memset_0(v16, 0, 0x50uLL);
  v11 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64))(**(_QWORD **)v14 + 96LL))(*(_QWORD *)v14, v16, 1LL);
  v8 = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v10 = 105LL;
    goto LABEL_7;
  }
  if ( v18 )
  {
    v8 = -2147418113;
    v10 = 106LL;
    v9 = 2147549183LL;
    goto LABEL_7;
  }
  v15 = 0LL;
  OnlySharedMemoryStream = SHCreateReadOnlySharedMemoryStream(
                             *(_QWORD *)v14,
                             v17,
                             &GUID_0000000c_0000_0000_c000_000000000046,
                             a3);
  v8 = OnlySharedMemoryStream;
  if ( OnlySharedMemoryStream < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)(unsigned int)OnlySharedMemoryStream);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
  return v8;
}
