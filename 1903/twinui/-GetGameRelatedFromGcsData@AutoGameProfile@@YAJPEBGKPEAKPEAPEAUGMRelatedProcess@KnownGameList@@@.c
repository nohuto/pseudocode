/*
 * XREFs of ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18018B9D0
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x180187BA0 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180055B24 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x180186F18 (--$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA-AV-$unique_ptr.c)
 *     std::function_long___cdecl(unsigned_short___int)_::function_long___cdecl(unsigned_short___int)___lambda_1bc44c6816a57fbfaa4aff198956e489__&_ @ 0x18018B2DC (std--function_long___cdecl(unsigned_short___int)_--function_long___cdecl(unsigned_short___int)__.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@2@PEAU32@0@Z @ 0x18018BF1C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UGMRelatedProcess@KnownGameList@@V-$allocator@U.c)
 *     ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x18018C0D4 (-_Tokenize@AutoGameProfile@@YAJPEBG0V-$function@$$A6AJPEAGH@Z@std@@@Z.c)
 *     ?push_back@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAXAEBUGMRelatedProcess@KnownGameList@@@Z @ 0x18018C264 (-push_back@-$list@UGMRelatedProcess@KnownGameList@@V-$allocator@UGMRelatedProcess@KnownGameList@.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall AutoGameProfile::GetGameRelatedFromGcsData(
        std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess> > *relatedProcessesRaw,
        unsigned int relatedProcessesRawLen,
        unsigned int *countOfRelated,
        KnownGameList::GMRelatedProcess **relatedProcesses)
{
  unsigned int v6; // edx
  unsigned __int64 Mysize; // r15
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *Myhead; // rdi
  const wchar_t *v10; // r14
  wchar_t *m_ptr; // rbx
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *Next; // rcx
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *v13; // rbx
  std::function<long __cdecl(unsigned short *,int)> *v14; // rax
  __int64 v15; // rax
  HRESULT v16; // eax
  unsigned int v17; // r15d
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *v18; // rcx
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *v19; // rbx
  __int64 v20; // rax
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *v21; // rcx
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *v22; // rbx
  KnownGameList::GMRelatedProcess *value; // r8
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *v24; // rcx
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *v25; // rbx
  KnownGameList::GMRelatedProcess *v26; // rdx
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *i; // rax
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *v28; // rcx
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *v29; // rbx
  unsigned __int16 exeFlags; // [rsp+20h] [rbp-E8h] BYREF
  wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > outputList; // [rsp+28h] [rbp-E0h] BYREF
  std::list<KnownGameList::GMRelatedProcess> processList; // [rsp+30h] [rbp-D8h] BYREF
  wchar_t cInnerToken[4]; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *exeName; // [rsp+48h] [rbp-C0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > pszCopy; // [rsp+50h] [rbp-B8h] BYREF
  KnownGameList::GMRelatedProcess **v36; // [rsp+58h] [rbp-B0h]
  AutoGameProfile::GetGameRelatedFromGcsData::__l2::<lambda_1bc44c6816a57fbfaa4aff198956e489> fnPerExe; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+70h] [rbp-98h]
  KnownGameList::GMRelatedProcess *p_gmRelated; // [rsp+78h] [rbp-90h]
  KnownGameList::GMRelatedProcess gmRelated; // [rsp+80h] [rbp-88h] BYREF
  void *retaddr; // [rsp+108h] [rbp+0h]

  v38 = -2LL;
  v36 = relatedProcesses;
  LODWORD(outputList.__ptr_.__value_) = relatedProcessesRawLen;
  if ( !relatedProcessesRaw )
  {
    v6 = 388;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      -2147024809);
    return 2147942487LL;
  }
  if ( !LOWORD(relatedProcessesRaw->_Myhead) )
    return 2147942487LL;
  if ( !countOfRelated )
  {
    v6 = 390;
    goto LABEL_3;
  }
  if ( !relatedProcesses )
  {
    v6 = 391;
    goto LABEL_3;
  }
  wcscpy(cInnerToken, L"|");
  exeName = 0LL;
  exeFlags = 0;
  Mysize = 0LL;
  processList._Mysize = 0LL;
  Myhead = std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess>>::_Buynode0(
             relatedProcessesRaw,
             0LL,
             0LL);
  processList._Myhead = Myhead;
  fnPerExe.exeName = &exeName;
  fnPerExe.exeFlags = &exeFlags;
  v10 = (const wchar_t *)relatedProcessesRaw;
  while ( v10 && v10 < (const wchar_t *)relatedProcessesRaw + LODWORD(outputList.__ptr_.__value_) && *v10 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pszCopy,
      v10,
      0xFFFFFFFFFFFFFFFFuLL);
    m_ptr = pszCopy.m_ptr;
    if ( !pszCopy.m_ptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1AAu,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        -2147024882);
      Next = Myhead->_Next;
      Myhead->_Next = Myhead;
      Myhead->_Prev = Myhead;
      processList._Mysize = 0LL;
      if ( Next != Myhead )
      {
        do
        {
          v13 = Next->_Next;
          operator delete(Next);
          Next = v13;
        }
        while ( v13 != Myhead );
      }
LABEL_17:
      operator delete(Myhead);
      return 2147942414LL;
    }
    p_gmRelated = &gmRelated;
    std::function_long___cdecl_unsigned_short___int__::function_long___cdecl_unsigned_short___int____lambda_1bc44c6816a57fbfaa4aff198956e489____(
      (AutoGameProfile::GetGameRelatedFromGcsData::__l2::<lambda_1bc44c6816a57fbfaa4aff198956e489> *)&gmRelated,
      &fnPerExe);
    if ( AutoGameProfile::_Tokenize(m_ptr, cInnerToken, v14) >= 0 )
    {
      if ( exeName )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( exeName[v15] );
        if ( v15 )
        {
          v16 = StringCchCopyW(gmRelated.ExeName, 0x1EuLL, exeName);
          v17 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x1B5u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              v16);
            CoTaskMemFree(m_ptr);
            v18 = Myhead->_Next;
            Myhead->_Next = Myhead;
            Myhead->_Prev = Myhead;
            processList._Mysize = 0LL;
            if ( v18 != Myhead )
            {
              do
              {
                v19 = v18->_Next;
                operator delete(v18);
                v18 = v19;
              }
              while ( v19 != Myhead );
            }
            operator delete(Myhead);
            return v17;
          }
          gmRelated.Flags = exeFlags;
          exeFlags = 0;
          try
          {
            std::list<KnownGameList::GMRelatedProcess>::push_back(&processList, &gmRelated);
          }
          catch ( std::bad_alloc )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x1C0u,
              "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              -2147024882);
            CoTaskMemFree(pszCopy.m_ptr);
            Myhead = processList._Myhead;
            v21 = processList._Myhead->_Next;
            processList._Myhead->_Next = processList._Myhead;
            Myhead->_Prev = Myhead;
            processList._Mysize = 0LL;
            if ( v21 != Myhead )
            {
              do
              {
                v22 = v21->_Next;
                operator delete(v21);
                v21 = v22;
              }
              while ( v22 != Myhead );
            }
            goto LABEL_17;
          }
          Mysize = processList._Mysize;
          Myhead = processList._Myhead;
        }
      }
    }
    exeName = 0LL;
    v20 = -1LL;
    do
      ++v20;
    while ( v10[v20] );
    v10 += v20 + 1;
    CoTaskMemFree(m_ptr);
  }
  if ( Mysize )
  {
    wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(&outputList, Mysize);
    value = outputList.__ptr_.__value_;
    if ( !outputList.__ptr_.__value_ )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1CEu,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        -2147024882);
      outputList.__ptr_.__value_ = 0LL;
      v24 = Myhead->_Next;
      Myhead->_Next = Myhead;
      Myhead->_Prev = Myhead;
      processList._Mysize = 0LL;
      if ( v24 != Myhead )
      {
        do
        {
          v25 = v24->_Next;
          operator delete(v24);
          v24 = v25;
        }
        while ( v25 != Myhead );
      }
      goto LABEL_17;
    }
    v26 = outputList.__ptr_.__value_;
    for ( i = Myhead->_Next; i != Myhead; i = i->_Next )
    {
      *(_OWORD *)&v26->Flags = *(_OWORD *)&i->_Myval.Flags;
      *(_OWORD *)&v26->ExeName[7] = *(_OWORD *)&i->_Myval.ExeName[7];
      *(_OWORD *)&v26->ExeName[15] = *(_OWORD *)&i->_Myval.ExeName[15];
      *(_QWORD *)&v26->ExeName[23] = *(_QWORD *)&i->_Myval.ExeName[23];
      *(_DWORD *)&v26->ExeName[27] = *(_DWORD *)&i->_Myval.ExeName[27];
      v26->ExeName[29] = i->_Myval.ExeName[29];
      ++v26;
    }
    *v36 = value;
    *countOfRelated = Mysize;
    outputList.__ptr_.__value_ = 0LL;
  }
  else
  {
    *v36 = 0LL;
    *countOfRelated = 0;
  }
  v28 = Myhead->_Next;
  Myhead->_Next = Myhead;
  Myhead->_Prev = Myhead;
  processList._Mysize = 0LL;
  if ( v28 != Myhead )
  {
    do
    {
      v29 = v28->_Next;
      operator delete(v28);
      v28 = v29;
    }
    while ( v29 != Myhead );
  }
  operator delete(Myhead);
  return 0LL;
}
