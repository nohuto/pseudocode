/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800C7510
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180039538 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180039570 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18003B838 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x180048958 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800C82FC (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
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
  void *v12; // rax
  __int64 *unique; // rax
  __int64 v14; // rcx
  void *v15; // rax
  void *v16; // rcx
  unsigned __int16 *v17; // r8
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v21; // rdx
  __int64 v22; // r9
  void *lpMem; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v25[24]; // [rsp+58h] [rbp-11h] BYREF
  int v26; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v24[1] = this;
  v24[0] = &off_180570708;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v25,
    (struct wil::details::IFailureCallback *)v24,
    0LL,
    1);
  if ( !a3 )
    goto LABEL_12;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 0, v8, v9, 0LL);
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v21 = 88LL;
LABEL_20:
    v22 = (unsigned int)Desktop;
    goto LABEL_21;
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
    v21 = 91LL;
    goto LABEL_20;
  }
  v12 = lpMem;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 13) = v12;
  unique = wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, a3);
  v14 = *unique;
  *unique = 0LL;
  v15 = (void *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = v14;
  if ( v15 )
    CZeroInitNew::operator delete(v15);
  v16 = lpMem;
  lpMem = 0LL;
  if ( v16 )
    CZeroInitNew::operator delete(v16);
  if ( *((_QWORD *)this + 16) )
  {
    v17 = 0LL;
    v18 = a3;
    do
    {
      v19 = *((_QWORD *)this + 16);
      *(_OWORD *)((char *)v17 + v19) = *(_OWORD *)((char *)a2 + (_QWORD)v17);
      *(_DWORD *)((char *)v17 + v19 + 16) = *(_DWORD *)((char *)a2 + (_QWORD)v17 + 16);
      v17 += 10;
      --v18;
    }
    while ( v18 );
    *((_QWORD *)this + 17) = a3;
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v19, v17, 0LL);
    v11 = Desktop;
    if ( Desktop >= 0 )
    {
LABEL_12:
      v11 = 0;
      goto LABEL_13;
    }
    v21 = 105LL;
    goto LABEL_20;
  }
  v11 = -2147024882;
  v21 = 98LL;
  v22 = 2147942414LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v22);
LABEL_13:
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  return v11;
}
