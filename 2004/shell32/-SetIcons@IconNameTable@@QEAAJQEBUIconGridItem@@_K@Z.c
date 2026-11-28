/*
 * XREFs of ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z @ 0x180043CC0
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180043638 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112418 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011D8E8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconNameTable::SetIcons(
        IconNameTable *this,
        const struct IconGridItem *const a2,
        unsigned __int64 a3)
{
  __int64 v6; // rbx
  bool v7; // cf
  unsigned __int64 v8; // rbx
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rsi
  _QWORD *v11; // rbx
  char *v12; // rcx
  char *v13; // rbx
  unsigned __int64 v14; // rsi
  void *v15; // rax
  void *v16; // rbx
  void *v17; // rsi
  HANDLE ProcessHeap; // rax
  unsigned __int64 v19; // rsi
  _DWORD *i; // r14
  void **cotaskmem_string_nothrow; // rax
  void **v22; // r15
  void **v23; // r12
  void *v24; // rax
  void *v25; // r13
  __int64 v27; // rdx
  DWORD LastError; // ebx
  int v29; // [rsp+20h] [rbp-58h]
  void *v30; // [rsp+30h] [rbp-48h]
  LPVOID pv[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *((_QWORD *)this + 3) = 0LL;
  if ( a3 > 0x1000 )
    return 2147942487LL;
  if ( !a3 )
    return 0LL;
  v6 = 8 * a3;
  if ( !is_mul_ok(a3, 8uLL) )
    v6 = -1LL;
  v7 = __CFADD__(v6, 8LL);
  v8 = v6 + 8;
  if ( v7 )
    v8 = -1LL;
  v9 = (unsigned __int64 *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    memset_0(v9, 0, v8);
    *v10 = a3;
    v11 = v10 + 1;
    `eh vector constructor iterator'(
      v10 + 1,
      8uLL,
      a3,
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (char *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v11;
  if ( v12 )
  {
    v13 = v12 - 8;
    `eh vector destructor iterator'(
      v12,
      8uLL,
      *((_QWORD *)v12 - 1),
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete[](v13, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v13 + 8));
    v11 = (_QWORD *)*((_QWORD *)this + 4);
  }
  if ( v11 )
  {
    v14 = 4 * a3;
    if ( !is_mul_ok(a3, 4uLL) )
      v14 = -1LL;
    v15 = operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    if ( v15 )
      memset_0(v15, 0, v14);
    else
      v16 = 0LL;
    v17 = (void *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = v16;
    if ( v17 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v17);
      v16 = (void *)*((_QWORD *)this + 5);
    }
    if ( v16 )
    {
      v19 = 0LL;
      for ( i = (_DWORD *)((char *)a2 + 24); ; i += 8 )
      {
        cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(pv, *((_QWORD *)i - 1), -1LL);
        v22 = cotaskmem_string_nothrow;
        v23 = (void **)(*((_QWORD *)this + 4) + 8 * v19);
        if ( v23 != cotaskmem_string_nothrow )
        {
          v24 = *cotaskmem_string_nothrow;
          v30 = v24;
          v25 = *v23;
          if ( *v23 )
          {
            LastError = GetLastError();
            CoTaskMemFree(v25);
            SetLastError(LastError);
            v24 = v30;
          }
          *v23 = v24;
          *v22 = 0LL;
        }
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        if ( !*(_QWORD *)(*((_QWORD *)this + 4) + 8 * v19) )
          break;
        *(_DWORD *)(*((_QWORD *)this + 5) + 4 * v19++) = *i;
        if ( v19 >= a3 )
        {
          *((_QWORD *)this + 3) = a3;
          return 0LL;
        }
      }
      v27 = 181LL;
    }
    else
    {
      v27 = 177LL;
    }
  }
  else
  {
    v27 = 175LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)0x8007000ELL,
    v29);
  return 2147942414LL;
}
