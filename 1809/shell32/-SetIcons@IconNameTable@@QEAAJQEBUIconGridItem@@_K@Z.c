/*
 * XREFs of ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x18004A2FC
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18004A1A0 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180030160 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z @ 0x18004A4CC (--$make_unique_nothrow@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IconNameTable::SetIcons(
        IconNameTable *this,
        const struct IconGridItem *const a2,
        unsigned __int64 a3)
{
  IconNameTable *v6; // rax
  __int64 *v7; // r15
  __int64 v8; // rbp
  __int64 v9; // rax
  void *v10; // r14
  __int64 v11; // rbx
  void **i; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int64 v14; // rbp
  const void **v15; // r12
  _BYTE *v16; // rdi
  __int64 v17; // rax
  char *v18; // rax
  __int64 v19; // rcx
  rsize_t v20; // r14
  char *v21; // rax
  char *v22; // rbx
  int *v23; // r14
  void *v24; // r13
  char *v26; // rbx
  __int64 v27; // rdx
  DWORD LastError; // edi
  int v29; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v32; // [rsp+80h] [rbp+18h] BYREF

  *((_QWORD *)this + 3) = 0LL;
  if ( a3 > 0x1000 )
    return 2147942487LL;
  if ( !a3 )
    return 0LL;
  v6 = (IconNameTable *)wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> [0]>(&v32);
  v7 = (__int64 *)((char *)this + 32);
  if ( (IconNameTable *)((char *)this + 32) != v6 )
  {
    v8 = *(_QWORD *)v6;
    *(_QWORD *)v6 = 0LL;
    v9 = *v7;
    if ( v8 != *v7 )
    {
      if ( v9 )
      {
        v10 = (void *)(v9 - 8);
        v11 = *(_QWORD *)(v9 - 8);
        for ( i = (void **)(v9 + 8 * v11); v11; --v11 )
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(--i);
        if ( v10 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v10);
        }
      }
      *v7 = v8;
    }
  }
  if ( v32 )
  {
    v26 = (char *)v32 - 8;
    `vector destructor iterator'(
      (char *)v32,
      8LL,
      *((_QWORD *)v32 - 1),
      (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>);
    CZeroInitNew::operator delete(v26);
  }
  if ( *v7 )
  {
    v14 = 0LL;
    if ( a3 )
    {
      v15 = (const void **)((char *)a2 + 16);
      while ( 1 )
      {
        v16 = *v15;
        v17 = -1LL;
        if ( *v15 )
        {
          v18 = (char *)*v15;
          v19 = 0x7FFFFFFFLL;
          do
          {
            if ( !*(_WORD *)v18 )
              break;
            v18 += 2;
            --v19;
          }
          while ( v19 );
          v17 = (v18 - v16) >> 1;
        }
        v20 = 2 * v17;
        v21 = (char *)CoTaskMemAlloc(2 * v17 + 2);
        v22 = v21;
        if ( v21 )
        {
          if ( v16 )
          {
            memcpy_s(v21, v20 + 2, v16, v20);
            *(_WORD *)&v22[v20] = 0;
          }
          else
          {
            *(_WORD *)v21 = 0;
          }
          *(_WORD *)&v22[v20] = 0;
        }
        v23 = (int *)(*v7 + 8 * v14);
        if ( v23 != &v29 )
        {
          v24 = *(void **)v23;
          if ( *(_QWORD *)v23 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v24);
            SetLastError(LastError);
          }
          *(_QWORD *)v23 = v22;
          v22 = 0LL;
        }
        if ( v22 )
          CoTaskMemFree(v22);
        if ( !*(_QWORD *)(*v7 + 8 * v14) )
          break;
        ++v14;
        v15 += 3;
        if ( v14 >= a3 )
          goto LABEL_33;
      }
      v27 = 117LL;
      goto LABEL_39;
    }
LABEL_33:
    *((_QWORD *)this + 3) = a3;
    return 0LL;
  }
  v27 = 113LL;
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)0x8007000ELL,
    v29);
  return 2147942414LL;
}
