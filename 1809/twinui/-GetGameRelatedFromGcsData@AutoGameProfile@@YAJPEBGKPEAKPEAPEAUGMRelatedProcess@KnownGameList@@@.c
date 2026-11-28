/*
 * XREFs of ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18016D5F4
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18016B600 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800446D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800758AC (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x18016AC68 (--$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA-AV-$unique_ptr.c)
 *     std::function_long___cdecl(unsigned_short_____ptr64_int)_::function_long___cdecl(unsigned_short_____ptr64_int)___lambda_1bc44c6816a57fbfaa4aff198956e489__&___ptr64_ @ 0x18016D42C (std--function_long___cdecl(unsigned_short_____ptr64_int)_--function_long___cdecl(unsigned_short_.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@2@PEAU32@0@Z @ 0x18016DAF0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UGMRelatedProcess@KnownGameList@@V-$allocator@U.c)
 *     ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x18016DC64 (-_Tokenize@AutoGameProfile@@YAJPEBG0V-$function@$$A6AJPEAGH@Z@std@@@Z.c)
 *     ?push_back@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAXAEBUGMRelatedProcess@KnownGameList@@@Z @ 0x18016DDF4 (-push_back@-$list@UGMRelatedProcess@KnownGameList@@V-$allocator@UGMRelatedProcess@KnownGameList@.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall AutoGameProfile::GetGameRelatedFromGcsData(
        AutoGameProfile *this,
        const unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4,
        struct KnownGameList::GMRelatedProcess **a5)
{
  __int64 v7; // rdx
  unsigned __int64 v9; // r15
  _QWORD *v10; // rdi
  __int64 v11; // r8
  const char *v12; // r9
  char *v13; // r14
  void *v14; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // r15d
  _QWORD *v21; // rcx
  _QWORD *v22; // rbx
  __int64 v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rbx
  LPVOID v26; // r8
  _QWORD *v27; // rcx
  _QWORD *v28; // rbx
  _OWORD *v29; // rdx
  _QWORD *i; // rax
  _QWORD *v31; // rcx
  _QWORD *v32; // rbx
  int v33; // [rsp+20h] [rbp-D8h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D0h] BYREF
  _QWORD **v35; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int64 v36; // [rsp+38h] [rbp-C0h]
  unsigned int v37; // [rsp+40h] [rbp-B8h]
  int v38; // [rsp+44h] [rbp-B4h] BYREF
  unsigned __int16 *v39; // [rsp+48h] [rbp-B0h] BYREF
  unsigned int *v40; // [rsp+50h] [rbp-A8h]
  __int128 v41; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-90h]
  __int16 *v43; // [rsp+70h] [rbp-88h]
  __int16 v44; // [rsp+78h] [rbp-80h] BYREF
  unsigned __int16 v45[31]; // [rsp+7Ah] [rbp-7Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v42 = -2LL;
  v40 = a4;
  v37 = (unsigned int)a2;
  if ( !this )
  {
    v7 = 388LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !*(_WORD *)this )
    return 2147942487LL;
  if ( !a3 )
  {
    v7 = 390LL;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v7 = 391LL;
    goto LABEL_3;
  }
  v38 = 124;
  v39 = 0LL;
  LOWORD(v33) = 0;
  v9 = 0LL;
  v36 = 0LL;
  v10 = (_QWORD *)std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess>>::_Buynode0(this);
  v35 = (_QWORD **)v10;
  *(_QWORD *)&v41 = &v39;
  *((_QWORD *)&v41 + 1) = &v33;
  v13 = (char *)this;
  while ( v13 && v13 < (char *)this + 2 * v37 && *(_WORD *)v13 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v13,
      0xFFFFFFFFFFFFFFFFuLL);
    v14 = pv;
    if ( !pv )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (const char *)0x8007000ELL);
      v15 = (_QWORD *)*v10;
      *v10 = v10;
      v10[1] = v10;
      v36 = 0LL;
      if ( v15 != v10 )
      {
        do
        {
          v16 = (_QWORD *)*v15;
          operator delete(v15);
          v15 = v16;
        }
        while ( v16 != v10 );
      }
LABEL_17:
      operator delete(v10);
      return 2147942414LL;
    }
    v43 = &v44;
    v17 = std::function_long___cdecl_unsigned_short_____ptr64_int__::function_long___cdecl_unsigned_short_____ptr64_int____lambda_1bc44c6816a57fbfaa4aff198956e489______ptr64_(
            (__int64)&v44,
            &v41);
    if ( (int)AutoGameProfile::_Tokenize(v14, &v38, v17) >= 0 )
    {
      if ( v39 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( v39[v18] );
        if ( v18 )
        {
          v19 = StringCchCopyW((char *)v45, 30LL, (char *)v39);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B5,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              (const char *)(unsigned int)v19);
            CoTaskMemFree(v14);
            v21 = (_QWORD *)*v10;
            *v10 = v10;
            v10[1] = v10;
            v36 = 0LL;
            if ( v21 != v10 )
            {
              do
              {
                v22 = (_QWORD *)*v21;
                operator delete(v21);
                v21 = v22;
              }
              while ( v22 != v10 );
            }
            operator delete(v10);
            return v20;
          }
          v44 = v33;
          LOWORD(v33) = 0;
          try
          {
            std::list<KnownGameList::GMRelatedProcess>::push_back(&v35, &v44);
          }
          catch ( std::bad_alloc )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1C0,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              (const char *)0x8007000ELL);
            CoTaskMemFree(pv);
            v10 = v35;
            v24 = *v35;
            *v35 = v35;
            v10[1] = v10;
            v36 = 0LL;
            if ( v24 != v10 )
            {
              do
              {
                v25 = (_QWORD *)*v24;
                operator delete(v24);
                v24 = v25;
              }
              while ( v25 != v10 );
            }
            goto LABEL_17;
          }
          v9 = v36;
          v10 = v35;
        }
      }
    }
    v39 = 0LL;
    v23 = -1LL;
    do
      ++v23;
    while ( *(_WORD *)&v13[2 * v23] );
    v13 += 2 * v23 + 2;
    CoTaskMemFree(v14);
  }
  if ( v9 )
  {
    wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(&pv, v9, v11, v12);
    v26 = pv;
    if ( !pv )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CE,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (const char *)0x8007000ELL);
      CoTaskMemFree(0LL);
      v27 = (_QWORD *)*v10;
      *v10 = v10;
      v10[1] = v10;
      v36 = 0LL;
      if ( v27 != v10 )
      {
        do
        {
          v28 = (_QWORD *)*v27;
          operator delete(v27);
          v27 = v28;
        }
        while ( v28 != v10 );
      }
      goto LABEL_17;
    }
    v29 = pv;
    for ( i = (_QWORD *)*v10; i != v10; i = (_QWORD *)*i )
    {
      *v29 = *((_OWORD *)i + 1);
      v29[1] = *((_OWORD *)i + 2);
      v29[2] = *((_OWORD *)i + 3);
      *((_QWORD *)v29 + 6) = i[8];
      *((_DWORD *)v29 + 14) = *((_DWORD *)i + 18);
      *((_WORD *)v29 + 30) = *((_WORD *)i + 38);
      v29 = (_OWORD *)((char *)v29 + 62);
    }
    pv = 0LL;
    *(_QWORD *)v40 = v26;
    *a3 = v9;
    CoTaskMemFree(0LL);
  }
  else
  {
    *(_QWORD *)v40 = 0LL;
    *a3 = 0;
  }
  v31 = (_QWORD *)*v10;
  *v10 = v10;
  v10[1] = v10;
  v36 = 0LL;
  if ( v31 != v10 )
  {
    do
    {
      v32 = (_QWORD *)*v31;
      operator delete(v31);
      v31 = v32;
    }
    while ( v32 != v10 );
  }
  operator delete(v10);
  return 0LL;
}
