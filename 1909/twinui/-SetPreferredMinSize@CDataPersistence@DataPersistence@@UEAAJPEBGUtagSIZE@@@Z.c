/*
 * XREFs of ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x1800337C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredMinSize(
        DataPersistence::CDataPersistence *this,
        char *a2,
        struct tagSIZE a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // r14
  unsigned __int64 v8; // rbx
  int v9; // edi
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  signed __int64 v12; // r15
  __int16 v13; // ax
  char *v14; // rax
  char *v15; // rbx
  unsigned int v16; // ebp
  _QWORD *v17; // rax
  _QWORD *v18; // rdi
  _QWORD *v19; // r15
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    *v6 = &CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable';
    *((_DWORD *)v6 + 8) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( !v7 )
  {
    v9 = -2147024882;
    v21 = 527LL;
    goto LABEL_38;
  }
  (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
  if ( a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&a2[2 * v8] );
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           v7 + 1,
           v8);
    if ( v9 >= 0 )
    {
      v10 = (char *)v7[1];
      v11 = v8 + 1;
      if ( v8 > 0x7FFFFFFE )
      {
        if ( v8 != -1LL )
          *(_WORD *)v10 = 0;
      }
      else
      {
        v12 = a2 - v10;
        do
        {
          if ( v11 == 1 )
            break;
          v13 = *(_WORD *)&v10[v12];
          if ( !v13 )
            break;
          *(_WORD *)v10 = v13;
          v10 += 2;
          --v11;
        }
        while ( v11 );
        v14 = v10 - 2;
        if ( v11 )
          v14 = v10;
        *(_WORD *)v14 = 0;
      }
      v7[2] = v8;
      goto LABEL_17;
    }
    v21 = 528LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)(unsigned int)v9,
      v22);
    goto LABEL_29;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7 + 1);
LABEL_17:
  v15 = (char *)this - 152;
  if ( this != (DataPersistence::CDataPersistence *)152 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 8LL))((char *)this - 152);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 8LL))((char *)this - 152);
  }
  (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
  v16 = *((_DWORD *)this + 4);
  v17 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v17;
  v19 = 0LL;
  if ( v17 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v17);
    v18[2] = v15;
    if ( this != (DataPersistence::CDataPersistence *)152 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 8LL))((char *)this - 152);
    v18[3] = v7;
    (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
    v18[4] = a3;
    *v18 = &off_180463EC8;
    v19 = v18;
  }
  SHTaskPoolQueueTask(3LL, 2LL, v16);
  if ( v19 )
    (*(void (__fastcall **)(_QWORD *))(*v19 + 16LL))(v19);
  (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  if ( this != (DataPersistence::CDataPersistence *)152 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))((char *)this - 152);
  v9 = 0;
  if ( this != (DataPersistence::CDataPersistence *)152 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))((char *)this - 152);
LABEL_29:
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return (unsigned int)v9;
}
