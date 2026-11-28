/*
 * XREFs of ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800431E4
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x180040EE0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x180041850 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180041A84 (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180041F50 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800427EC (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x180042E68 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800440C8 (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180583EB4 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x180583FE0 (-LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180043384 (-GetDesktopKey@DesktopData@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180043548 (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall DesktopData::GetDesktopKey(__int64 a1, void **a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r15
  unsigned __int64 i; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  void **DesktopKey; // rax
  void **v10; // r14
  void *v11; // r13
  void *v12; // r12
  _QWORD *v13; // rcx
  unsigned __int64 v14; // rbx
  unsigned __int64 j; // rax
  _QWORD *v16; // r8
  DWORD LastError; // ebx
  int v19; // [rsp+20h] [rbp-40h]
  int v20; // [rsp+20h] [rbp-40h]
  LPVOID v22[2]; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-18h]
  unsigned __int64 v25; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v3 = a1;
  v22[1] = a2;
  *a2 = 0LL;
  v19 = 1;
  v4 = *(_QWORD *)(a1 + 48);
  pv = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( (int)SimpleList<GridWorkspaceWorker>::Alloc(&pv, v4) >= 0 )
  {
    for ( i = 0LL; i < v4; ++i )
    {
      if ( i >= v24 || (v6 = *((_QWORD *)pv + i), i >= *(_QWORD *)(v3 + 48)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v19);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v20);
      }
      else
      {
        v7 = *(_QWORD *)(*(_QWORD *)(v3 + 40) + 8 * i);
        v8 = (v7 + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)(v7 + 24) >> 64);
        *(_QWORD *)(v6 + 16) = *(_QWORD *)v8;
        *(_QWORD *)(v6 + 24) = *(_QWORD *)(v8 + 8);
        *(_DWORD *)(v6 + 32) = *(_DWORD *)(v8 + 0x10);
        if ( i == v4 - 1 )
        {
          DesktopKey = (void **)DesktopData::GetDesktopKey(v22, &pv);
          v10 = DesktopKey;
          if ( a2 != DesktopKey )
          {
            v11 = *DesktopKey;
            v12 = *a2;
            if ( *a2 )
            {
              LastError = GetLastError();
              CoTaskMemFree(v12);
              SetLastError(LastError);
              v3 = a1;
            }
            *a2 = v11;
            *v10 = 0LL;
          }
          if ( v22[0] )
            CoTaskMemFree(v22[0]);
        }
      }
    }
  }
  v13 = pv;
  if ( pv )
  {
    v14 = 0LL;
    for ( j = v25; v14 < j; ++v14 )
    {
      v16 = (_QWORD *)v13[v14];
      if ( v16 )
      {
        *v16 = &GridWorkspaceWorker::`vftable';
        CZeroInitNew::operator delete(v16, (const struct std::nothrow_t *)0x30);
        j = v25;
        v13 = pv;
      }
    }
    CoTaskMemFree(v13);
  }
  return a2;
}
