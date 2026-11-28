/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1804DEE60
 * Callers:
 *     <none>
 * Callees:
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x180002510 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18000254C (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18005BD14 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1804D8D44 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1804DF408 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::SetDesktop(
        DesktopIconLayoutDataModel *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int16 *v8; // r8
  __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  void *v13; // rax
  DesktopIconLayoutDataModel *unique; // rax
  void **v15; // rbx
  void *v16; // rbp
  unsigned __int64 v17; // r9
  __int64 v18; // r9
  unsigned __int16 *v19; // r8
  unsigned __int64 v20; // rcx
  void *v21; // rdx
  void *lpMem; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v25[24]; // [rsp+58h] [rbp-60h] BYREF
  int v26; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v24[1] = this;
  v24[0] = &off_18052E4E0;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v25,
    (struct wil::details::IFailureCallback *)v24,
    0LL,
    1);
  if ( a3 )
  {
    Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 0, v8, v9, 0LL);
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v12 = 88LL;
LABEL_15:
      v18 = (unsigned int)Desktop;
      goto LABEL_16;
    }
    Desktop = DesktopMatcher::FindOrCreateDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 16),
                a2,
                a3,
                (unsigned __int64 *)&lpMem,
                (bool *)this + 112,
                a4,
                *((_QWORD *)this + 13));
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v12 = 91LL;
      goto LABEL_15;
    }
    v13 = lpMem;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 13) = v13;
    unique = (DesktopIconLayoutDataModel *)wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, a3);
    v15 = (void **)((char *)this + 128);
    if ( (DesktopIconLayoutDataModel *)((char *)this + 128) != unique )
    {
      v16 = *(void **)unique;
      *(_QWORD *)unique = 0LL;
      if ( v16 != *v15 )
      {
        CZeroInitNew::operator delete(*v15);
        *v15 = v16;
      }
    }
    CZeroInitNew::operator delete(lpMem);
    if ( !*v15 )
    {
      v11 = -2147024882;
      v12 = 98LL;
      v18 = 2147942414LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
        (const char *)v18);
      goto LABEL_18;
    }
    v19 = 0LL;
    v20 = a3;
    do
    {
      v21 = *v15;
      *(_OWORD *)((char *)v19 + (_QWORD)v21) = *(_OWORD *)((char *)a2 + (_QWORD)v19);
      *(_DWORD *)((char *)v19 + (_QWORD)v21 + 16) = *(_DWORD *)((char *)a2 + (_QWORD)v19 + 16);
      v19 += 10;
      --v20;
    }
    while ( v20 );
    *((_QWORD *)this + 17) = a3;
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, (__int64)v21, v19, v17);
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v12 = 105LL;
      goto LABEL_15;
    }
  }
  v11 = 0;
LABEL_18:
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  return v11;
}
