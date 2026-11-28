/*
 * XREFs of ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x18030AC10
 * Callers:
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x18030B900 (-StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18004AEB0 (Str_SetPtrW.c)
 *     ILClone @ 0x18005A7B0 (ILClone.c)
 *     DPA_InsertPtr @ 0x1800887D0 (DPA_InsertPtr.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008E6CC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x18008FB20 (DPA_Create.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 */

__int64 __fastcall CShellUrl::Clone(CShellUrl *this, struct CShellUrl *a2)
{
  int v4; // edi
  struct _ITEMIDLIST_RELATIVE **v5; // r14
  void *v6; // rcx
  const struct _ITEMIDLIST_RELATIVE *v7; // rcx
  void *v8; // rcx
  const struct _ITEMIDLIST_RELATIVE *v9; // rcx
  HDPA v10; // rax
  int v11; // ebp
  struct _DPA *v12; // rcx
  const ITEMIDLIST *Ptr; // rax
  LPITEMIDLIST v14; // rax
  LPITEMIDLIST v15; // r14

  v4 = -2147024809;
  if ( a2 )
  {
    v5 = (struct _ITEMIDLIST_RELATIVE **)((char *)this + 48);
    *((_DWORD *)this + 14) = *((_DWORD *)a2 + 14);
    *((_DWORD *)this + 15) = *((_DWORD *)a2 + 15);
    *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
    *((_DWORD *)this + 25) = *((_DWORD *)a2 + 25);
    *((_DWORD *)this + 26) = *((_DWORD *)a2 + 26);
    v6 = (void *)*((_QWORD *)this + 6);
    if ( v6 )
    {
      CoTaskMemFree(v6);
      *v5 = 0LL;
    }
    v4 = -2147024882;
    if ( g_pfn_Str_SetPtrW((LPWSTR *)this + 2, *((LPCWSTR *)a2 + 2)) )
    {
      if ( g_pfn_Str_SetPtrW((LPWSTR *)this + 3, *((LPCWSTR *)a2 + 3)) )
      {
        if ( g_pfn_Str_SetPtrW((LPWSTR *)this + 4, *((LPCWSTR *)a2 + 4)) )
        {
          if ( g_pfn_Str_SetPtrW((LPWSTR *)this + 5, *((LPCWSTR *)a2 + 5)) )
          {
            v7 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a2 + 6);
            v4 = 0;
            if ( !v7 || (v4 = SHILClone(v7, v5), v4 >= 0) )
            {
              v8 = (void *)*((_QWORD *)this + 9);
              if ( v8 )
              {
                CoTaskMemFree(v8);
                *((_QWORD *)this + 9) = 0LL;
              }
              v9 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a2 + 9);
              if ( v9 )
                v4 = SHILClone(v9, (struct _ITEMIDLIST_RELATIVE **)this + 9);
              if ( v4 >= 0 )
              {
                g_pfn_DPA_DestroyCallback(
                  *((HDPA *)this + 10),
                  (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>,
                  0LL);
                *((_QWORD *)this + 10) = 0LL;
                if ( *((_QWORD *)a2 + 10) )
                {
                  v4 = -2147024882;
                  v10 = g_pfn_DPA_Create(1);
                  *((_QWORD *)this + 10) = v10;
                  if ( v10 )
                  {
                    v11 = 0;
                    v4 = 0;
                    do
                    {
                      v12 = (struct _DPA *)*((_QWORD *)a2 + 10);
                      if ( v11 >= *(_DWORD *)v12 )
                        break;
                      Ptr = (const ITEMIDLIST *)g_pfn_DPA_GetPtr(v12, v11);
                      v14 = ILClone(Ptr);
                      v15 = v14;
                      if ( v14 )
                      {
                        if ( DPA_InsertPtr(*((HDPA *)this + 10), 0x7FFFFFFF, v14) == -1 )
                        {
                          v4 = -2147024882;
                          CoTaskMemFree(v15);
                        }
                      }
                      else
                      {
                        v4 = -2147024882;
                      }
                      ++v11;
                    }
                    while ( v4 >= 0 );
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
