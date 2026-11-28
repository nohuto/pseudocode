/*
 * XREFs of ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x180309364
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180309264 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x1800258B4 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 *     SHBindToObject @ 0x1800A1180 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z @ 0x1803096F4 (-_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180309DD8 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     CFilterWorkerItem_CreateInstance @ 0x18030A090 (CFilterWorkerItem_CreateInstance.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetFilters(
        LPARAM lParam,
        struct IShellFolder3 *a2,
        struct _tagpropertykey *a3)
{
  DWORD pid; // eax
  HRESULT StackedFolder; // ebx
  int *v6; // rax
  int v7; // esi
  __int64 v8; // rbx
  unsigned int v9; // eax
  void *p; // [rsp+40h] [rbp-19h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp-11h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-9h] BYREF
  void *ppv; // [rsp+58h] [rbp-1h] BYREF
  __int64 v15; // [rsp+60h] [rbp+7h] BYREF
  VARIANT varIn; // [rsp+70h] [rbp+17h] BYREF

  pid = a3->pid;
  *(GUID *)&varIn.vt = a3->fmtid;
  *((_DWORD *)&varIn.decVal + 4) = pid;
  StackedFolder = CSuggestFilterWorker::_GetStackedFolder(
                    (CSuggestFilterWorker *)lParam,
                    a2,
                    (struct _tagpropertykey *)&varIn,
                    (struct IShellFolder3 **)&psf);
  if ( StackedFolder >= 0 )
  {
    if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, _QWORD, __int64, _QWORD, __int64 *))psf->lpVtbl[2].AddRef)(
           psf,
           0LL,
           0LL,
           32LL,
           0LL,
           &v15) )
    {
      StackedFolder = -2147467259;
    }
    else
    {
      v6 = *(int **)(lParam + 160);
      StackedFolder = 0;
      if ( v6 )
        v7 = *v6;
      else
        v7 = 0;
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v15 + 24LL))(
               v15,
               1LL,
               &pidl) )
        {
          break;
        }
        if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)(lParam + 8)) )
        {
          StackedFolder = SHBindToObject(psf, pidl, 0LL, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &ppv);
          if ( StackedFolder >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            StackedFolder = ((__int64 (__fastcall *)(IShellFolder *, LPCITEMIDLIST, const PROPERTYKEY *, VARIANT *))psf->lpVtbl[1].EnumObjects)(
                              psf,
                              pidl,
                              &PKEY_FileCount,
                              &varIn);
            if ( StackedFolder >= 0 )
            {
              StackedFolder = CFilterWorkerItem_CreateInstance(0LL, &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab, &p);
              if ( StackedFolder >= 0 )
              {
                v8 = *(_QWORD *)p;
                v9 = VariantToInt32WithDefault(&varIn, 0);
                StackedFolder = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, void *))(v8 + 24))(p, v9, 0LL, ppv);
                if ( StackedFolder >= 0 )
                {
                  if ( DPA_InsertPtr(*(HDPA *)(lParam + 160), 0x7FFFFFFF, p) == -1 )
                  {
                    StackedFolder = -2147024882;
                  }
                  else
                  {
                    StackedFolder = 0;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
                    if ( ++v7 == *(_DWORD *)(lParam + 96) && *(_QWORD *)(lParam + 152) )
                      StackedFolder = CSuggestFilterWorker::_ReturnInitialResults(lParam);
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
              }
              VariantClear(&varIn);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          StackedFolder = -2147467259;
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      while ( StackedFolder >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)StackedFolder;
}
