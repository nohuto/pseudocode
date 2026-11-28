/*
 * XREFs of ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180043BCC
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x180034590 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800355BC (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180042FBC (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C71E4 (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C879C (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C89D4 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800C8E1C (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180558D4C (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180558E78 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180043D04 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180043ECC (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180043FB4 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void **__fastcall DesktopData::GetDesktopKey(__int64 a1, void **a2)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 i; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  void **DesktopKey; // rax
  void **v10; // r14
  void *v11; // r15
  void *v12; // r12
  DWORD LastError; // ebx
  LPVOID pv; // [rsp+20h] [rbp-68h] BYREF
  __int64 v16; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int64 v17; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+38h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( (int)SimpleList<GridWorkspaceWorker>::Alloc(&v16, v4) >= 0 )
  {
    for ( i = 0LL; i < v4; ++i )
    {
      if ( i >= v17 || (v6 = *(_QWORD *)(v16 + 8 * i), i >= *(_QWORD *)(a1 + 48)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
          (const char *)0x80070057LL,
          (int)pv);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
          (const char *)0x80070057LL,
          (int)pv);
      }
      else
      {
        v7 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * i);
        v8 = (v7 + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)(v7 + 24) >> 64);
        *(_QWORD *)(v6 + 16) = *(_QWORD *)v8;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)(v8 + 8);
        *(_DWORD *)(v6 + 32) = *(_DWORD *)(v8 + 0x10);
        if ( i == v4 - 1 )
        {
          DesktopKey = (void **)DesktopData::GetDesktopKey(&pv, &v16);
          v10 = DesktopKey;
          if ( a2 != DesktopKey )
          {
            v11 = *a2;
            v12 = *DesktopKey;
            if ( *a2 )
            {
              LastError = GetLastError();
              CoTaskMemFree(v11);
              SetLastError(LastError);
            }
            *a2 = v12;
            *v10 = 0LL;
          }
          if ( pv )
            CoTaskMemFree(pv);
        }
      }
    }
  }
  SimpleList<GridWorkspaceWorker>::Clear(&v16);
  return a2;
}
