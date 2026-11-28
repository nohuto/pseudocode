/*
 * XREFs of ?GetTitle@COpenWithGalleryButton@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180237390
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015FCC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18001A2D0 (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithGalleryButton::GetTitle(
        COpenWithGalleryButton *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 v4; // r8
  int v5; // ebx
  __int64 v6; // rbx
  unsigned __int16 *v7; // rax
  void *v8; // rcx
  __int64 *Src; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v13; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  if ( (int)_GetLinkTargetFromFirstItem(a2, &v13) < 0 )
    goto LABEL_8;
  v12 = 0LL;
  Src = &v12;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *))v13->lpVtbl->BindToHandler)(
         v13,
         0LL,
         &BHID_AssociationArray,
         &GUID_61caee39_2e2f_4f70_886d_01b8935d3894);
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v6 = v12;
    CoTaskMemFree(0LL);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 24LL))(
           v6,
           35061768LL,
           0LL,
           &pv);
    if ( v5 < 0 )
    {
      v8 = pv;
    }
    else
    {
      v7 = (unsigned __int16 *)pv;
      v8 = 0LL;
      pv = 0LL;
      *a3 = v7;
    }
    CoTaskMemFree(v8);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  if ( v5 < 0 )
LABEL_8:
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           37386LL,
           v4,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           Src,
           (char *)a3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  return (unsigned int)v5;
}
