/*
 * XREFs of ?FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z @ 0x18001A060
 * Callers:
 *     <none>
 * Callees:
 *     ?Compare@VirtualDesktopGuidFinder@@QEBAHV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@0@Z @ 0x18001A160 (-Compare@VirtualDesktopGuidFinder@@QEBAHV-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopCollection::FindDesktop(
        CVirtualDesktopCollection *this,
        const struct _GUID *a2,
        struct IVirtualDesktop **a3)
{
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rbx
  int v8; // ebx
  struct IVirtualDesktop **v9; // rbx
  struct IVirtualDesktop *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v14[1] = -2LL;
  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - 0x4658059A45DB96FFLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4658059A45DB96FFLL )
    v5 = *(_QWORD *)a2->Data4 - 0x1012647F7CCD4687LL;
  if ( !v5 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)this + 40);
    v10 = (struct IVirtualDesktop *)*((_QWORD *)this + 5);
    goto LABEL_9;
  }
  v15 = (__int128)*a2;
  v14[0] = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    while ( 1 )
    {
      v14[2] = &v12;
      v14[3] = &v13;
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
      v13 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v7);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
      if ( !(unsigned int)VirtualDesktopGuidFinder::Compare(&v15, &v13, &v12) )
        break;
      if ( (unsigned __int64)++v7 >= *((_QWORD *)this + 7) )
        goto LABEL_12;
    }
    v6 = v7;
    v8 = 0;
  }
  else
  {
LABEL_12:
    v8 = -2147319765;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
  if ( v8 >= 0 )
  {
    v9 = (struct IVirtualDesktop **)(*((_QWORD *)this + 6) + 8 * v6);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
    v10 = *v9;
LABEL_9:
    *a3 = v10;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9B,
    (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
    (const char *)(unsigned int)v8,
    v12);
  return (unsigned int)v8;
}
