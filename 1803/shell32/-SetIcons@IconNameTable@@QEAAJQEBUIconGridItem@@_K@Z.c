/*
 * XREFs of ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x18000615C
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180002EBC (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z @ 0x18000192C (--$make_unique_nothrow@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??4?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180001DB4 (--4-$unique_ptr@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoT.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

__int64 __fastcall IconNameTable::SetIcons(
        IconNameTable *this,
        const struct IconGridItem *const a2,
        unsigned __int64 a3)
{
  void **v6; // r15
  void **v7; // rax
  unsigned __int64 v8; // rsi
  _QWORD *v9; // r14
  int *v10; // r12
  void *v11; // r13
  void *v12; // rcx
  char *v14; // rbx
  __int64 v15; // rdx
  DWORD LastError; // ebx
  int v17[14]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v19; // [rsp+60h] [rbp+8h] BYREF

  *((_QWORD *)this + 3) = 0LL;
  if ( a3 > 0x1000 )
    return 2147942487LL;
  if ( !a3 )
    return 0LL;
  v6 = (void **)((char *)this + 32);
  v7 = (void **)wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> [0]>(
                  &v19,
                  a3);
  wistd::unique_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> [0],wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> [0]>>::operator=(
    v6,
    v7);
  if ( v19 )
  {
    v14 = (char *)v19 - 8;
    `vector destructor iterator'(
      v19,
      8uLL,
      *((_QWORD *)v19 - 1),
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>);
    CZeroInitNew::operator delete(v14);
  }
  if ( *v6 )
  {
    v8 = 0LL;
    if ( a3 )
    {
      v9 = (_QWORD *)((char *)a2 + 16);
      while ( 1 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          v17,
          *v9,
          -1LL);
        v10 = (int *)((char *)*v6 + 8 * v8);
        if ( v10 == v17 )
        {
          v12 = *(void **)v17;
        }
        else
        {
          v11 = *(void **)v10;
          if ( *(_QWORD *)v10 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v11);
            SetLastError(LastError);
          }
          v12 = 0LL;
          *(_QWORD *)v10 = *(_QWORD *)v17;
          *(_QWORD *)v17 = 0LL;
        }
        if ( v12 )
          CoTaskMemFree(v12);
        if ( !*((_QWORD *)*v6 + v8) )
          break;
        ++v8;
        v9 += 3;
        if ( v8 >= a3 )
          goto LABEL_16;
      }
      v15 = 117LL;
      goto LABEL_22;
    }
LABEL_16:
    *((_QWORD *)this + 3) = a3;
    return 0LL;
  }
  v15 = 113LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)0x8007000ELL,
    v17[0]);
  return 2147942414LL;
}
