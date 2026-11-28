/*
 * XREFs of ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1803EFB9C
 * Callers:
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1803EF2D8 (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180221D04 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??0CSafeElementProxy@@IEAA@XZ @ 0x1802FB038 (--0CSafeElementProxy@@IEAA@XZ.c)
 *     ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z @ 0x1803EFD78 (-Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z.c)
 */

__int64 __fastcall PermissionsController::Create(
        struct PermissionsUI *a1,
        struct AppInfo *a2,
        struct PermissionsController **a3)
{
  CSafeElementProxy *v6; // rax
  CSafeElementProxy *v7; // rbx
  signed int v8; // edi

  *a3 = 0LL;
  v6 = (CSafeElementProxy *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CSafeElementProxy::CSafeElementProxy(v6);
    *(_QWORD *)v7 = &PermissionsController::`vftable';
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    *((_QWORD *)v7 + 10) = 0LL;
    *((_QWORD *)v7 + 11) = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v8 = PermissionsController::Initialize(v7, a1, a2);
    if ( v8 >= 0 )
    {
LABEL_8:
      *a3 = v7;
      return (unsigned int)v8;
    }
    CSafeElementProxy::Detach(v7);
    CSafeElementProxy::Release(v7);
  }
  if ( v8 >= 0 )
    goto LABEL_8;
  return (unsigned int)v8;
}
