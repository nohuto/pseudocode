/*
 * XREFs of ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800ABA70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompThumbnailBase::AddVisual(
        CDCompThumbnailBase *this,
        struct IDCompThumbnailChild *a2,
        unsigned __int8 a3,
        struct IDCompThumbnailChild *a4)
{
  __int64 v4; // rax
  unsigned int v6; // esi
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // rdx
  _QWORD v15[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v17; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_QWORD *)a2;
  v15[0] = 0LL;
  v6 = a3;
  v8 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, _QWORD *))(v4 + 24))(a2, v15);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_6;
  }
  v17 = 0LL;
  if ( a4
    && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17),
        v10 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(*(_QWORD *)a4 + 24LL))(a4, &v17),
        v9 = v10,
        v10 < 0) )
  {
    v14 = 55LL;
  }
  else
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 128LL))(
            *((_QWORD *)this + 2),
            v15[0],
            v6);
    v9 = v10;
    if ( v10 >= 0 )
      goto LABEL_4;
    v14 = 57LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v10);
LABEL_4:
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_6:
  v12 = v15[0];
  if ( v15[0] )
  {
    v15[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v9;
}
