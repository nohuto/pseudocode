/*
 * XREFs of ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x180043494
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180043344 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180035B90 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z @ 0x1800435DC (--$make_unique_nothrow@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18005B660 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall IconNameTable::SetIcons(
        IconNameTable *this,
        const struct IconGridItem *const a2,
        unsigned __int64 a3)
{
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 *v9; // r14
  __int64 v10; // rbx
  void **v11; // rbp
  char *v12; // rcx
  unsigned __int64 v13; // rbp
  _QWORD *v14; // r14
  int *v15; // r15
  void *v16; // r12
  void *v17; // rcx
  char *v19; // rbx
  __int64 v20; // rdx
  DWORD LastError; // ebx
  int v22[14]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v24; // [rsp+60h] [rbp+8h] BYREF

  *((_QWORD *)this + 3) = 0LL;
  if ( a3 > 0x1000 )
    return 2147942487LL;
  if ( !a3 )
    return 0LL;
  v6 = (__int64 *)wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>(
                    &v24,
                    a3);
  v7 = *v6;
  *v6 = 0LL;
  v8 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v7;
  if ( v8 )
  {
    v9 = (__int64 *)(v8 - 8);
    v10 = *(_QWORD *)(v8 - 8);
    v11 = (void **)(v8 + 8 * v10);
    if ( v10 )
    {
      do
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(--v11);
        --v10;
      }
      while ( v10 );
      v10 = *v9;
    }
    operator delete(v9, 8 * v10 + 8);
  }
  v12 = (char *)v24;
  v24 = 0LL;
  if ( v12 )
  {
    v19 = v12 - 8;
    `vector destructor iterator'(
      v12,
      8uLL,
      *((_QWORD *)v12 - 1),
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete(v19, 8LL * *(_QWORD *)v19 + 8);
  }
  if ( *((_QWORD *)this + 4) )
  {
    v13 = 0LL;
    if ( a3 )
    {
      v14 = (_QWORD *)((char *)a2 + 16);
      while ( 1 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          v22,
          *v14,
          -1LL);
        v15 = (int *)(*((_QWORD *)this + 4) + 8 * v13);
        if ( v15 == v22 )
        {
          v17 = *(void **)v22;
        }
        else
        {
          v16 = *(void **)v15;
          if ( *(_QWORD *)v15 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v16);
            SetLastError(LastError);
          }
          v17 = 0LL;
          *(_QWORD *)v15 = *(_QWORD *)v22;
          *(_QWORD *)v22 = 0LL;
        }
        if ( v17 )
          CoTaskMemFree(v17);
        if ( !*(_QWORD *)(*((_QWORD *)this + 4) + 8 * v13) )
          break;
        ++v13;
        v14 += 3;
        if ( v13 >= a3 )
          goto LABEL_21;
      }
      v20 = 117LL;
      goto LABEL_27;
    }
LABEL_21:
    *((_QWORD *)this + 3) = a3;
    return 0LL;
  }
  v20 = 113LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)0x8007000ELL,
    v22[0]);
  return 2147942414LL;
}
