/*
 * XREFs of ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180004C60
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180005130 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C9D0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x18001E684 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E6A8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x18001F0B4 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
char __fastcall ATL::CDacl::AddAllowedAce(ATL::CDacl *this, const struct ATL::CSid *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  char *v6; // r14
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, __int64); // rax
  char *v8; // r14
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, __int64); // rax
  char *v10; // r14
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, __int64); // rax
  DWORD LengthSid; // eax
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rax
  size_t v15; // rcx
  const void *v16; // r13
  size_t v17; // rsi
  void *v18; // rax
  void *v19; // r15
  errno_t v20; // eax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  int Error; // eax
  void *v26; // rax
  char *v27; // [rsp+20h] [rbp-58h]
  char *v28; // [rsp+20h] [rbp-58h]
  _DWORD *v29; // [rsp+20h] [rbp-58h]
  char *Source; // [rsp+28h] [rbp-50h]
  _DWORD *Sourcea; // [rsp+28h] [rbp-50h]
  _DWORD *Sourceb; // [rsp+28h] [rbp-50h]

  if ( *((_BYTE *)a2 + 76) && IsValidSid((char *)a2 + 8) )
  {
    if ( *((_BYTE *)this + 16) )
    {
      (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)this + 16LL))(this);
      *((_BYTE *)this + 16) = 0;
    }
    v4 = operator new(0x98uLL);
    v5 = v4;
    if ( v4 )
    {
      *v4 = &ATL::CAcl::CAce::`vftable';
      v4[1] = &ATL::CSid::`vftable';
      *((_BYTE *)v4 + 84) = *((_BYTE *)a2 + 76);
      *((_DWORD *)v4 + 22) = *((_DWORD *)a2 + 20);
      Source = (char *)*((_QWORD *)a2 + 11);
      v6 = Source - 24;
      v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)Source - 3)
                                                                                                + 32LL))(*((_QWORD *)Source - 3));
      if ( *((int *)Source - 2) >= 0 && v7 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v6 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v6 + 4);
      }
      else
      {
        v29 = v6 + 8;
        v22 = (**v7)(v7, *((unsigned int *)v6 + 2), 2LL);
        v6 = (char *)v22;
        if ( !v22 )
          ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
        *(_DWORD *)(v22 + 8) = *v29;
        memcpy_s((void *const)(v22 + 24), 2LL * (*v29 + 1), Source, 2LL * (*v29 + 1));
      }
      v5[12] = v6 + 24;
      v27 = (char *)*((_QWORD *)a2 + 12);
      v8 = v27 - 24;
      v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v27 - 3)
                                                                                                + 32LL))(*((_QWORD *)v27 - 3));
      if ( *((int *)v27 - 2) >= 0 && v9 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v8 + 4);
      }
      else
      {
        Sourcea = v8 + 8;
        v23 = (**v9)(v9, *((unsigned int *)v8 + 2), 2LL);
        v8 = (char *)v23;
        if ( !v23 )
          ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
        *(_DWORD *)(v23 + 8) = *Sourcea;
        memcpy_s((void *const)(v23 + 24), 2LL * (*Sourcea + 1), v27, 2LL * (*Sourcea + 1));
      }
      v5[13] = v8 + 24;
      v28 = (char *)*((_QWORD *)a2 + 13);
      v10 = v28 - 24;
      v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v28 - 3)
                                                                                                 + 32LL))(*((_QWORD *)v28 - 3));
      if ( *((int *)v28 - 2) >= 0 && v11 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v10 + 4);
      }
      else
      {
        Sourceb = v10 + 8;
        v24 = (**v11)(v11, *((unsigned int *)v10 + 2), 2LL);
        v10 = (char *)v24;
        if ( !v24 )
          ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
        *(_DWORD *)(v24 + 8) = *Sourceb;
        memcpy_s((void *const)(v24 + 24), 2LL * (*Sourceb + 1), v28, 2LL * (*Sourceb + 1));
      }
      v5[14] = v10 + 24;
      v5[15] = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
      if ( *((_BYTE *)a2 + 76) )
      {
        if ( !IsValidSid((char *)a2 + 8) )
          ATL::AtlThrowImpl(-2147024809);
        LengthSid = GetLengthSid((char *)a2 + 8);
        if ( !CopySid(LengthSid, v5 + 2, (char *)a2 + 8) )
        {
          Error = ATL::AtlHresultFromLastError();
          ATL::AtlThrowImpl(Error);
        }
      }
      *((_DWORD *)v5 + 32) = 2032127;
      *((_BYTE *)v5 + 132) = 3;
      v5[17] = 0LL;
      *v5 = &ATL::CDacl::CAccessAce::`vftable';
      *((_BYTE *)v5 + 144) = 1;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v13 = *((_QWORD *)this + 4);
      v14 = *((_QWORD *)this + 5);
      if ( v13 < v14 )
        goto LABEL_32;
      v15 = v13 + 1;
      if ( v13 + 1 <= v14 )
        goto LABEL_32;
      v16 = (const void *)*((_QWORD *)this + 3);
      v17 = *((int *)this + 12);
      if ( v16 )
      {
        if ( !*((_DWORD *)this + 12) )
        {
          v17 = v14 >> 1;
          if ( v15 - v14 > v14 >> 1 )
            v17 = v15 - v14;
        }
        v17 += v14;
        if ( v15 >= v17 )
          v17 = v13 + 1;
        v18 = calloc(v17, 8uLL);
        v19 = v18;
        if ( v18 )
        {
          v20 = memmove_s(v18, 8 * v13, v16, 8 * v13);
          if ( !v20 )
          {
LABEL_30:
            free(*((void **)this + 3));
            *((_QWORD *)this + 3) = v19;
LABEL_31:
            *((_QWORD *)this + 5) = v17;
LABEL_32:
            *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v13) = v5;
            ++*((_QWORD *)this + 4);
            free(*((void **)this + 1));
            *((_QWORD *)this + 1) = 0LL;
            return 1;
          }
          if ( v20 != 12 )
          {
            if ( v20 == 22 || v20 == 34 )
              ATL::AtlThrowImpl(-2147024809);
            if ( v20 != 80 )
              ATL::AtlThrowImpl(-2147467259);
            goto LABEL_30;
          }
        }
      }
      else
      {
        if ( v17 <= v15 )
          v17 = v13 + 1;
        v26 = calloc(v17, 8uLL);
        *((_QWORD *)this + 3) = v26;
        if ( v26 )
          goto LABEL_31;
      }
    }
    ATL::AtlThrowImpl(-2147024882);
  }
  return 0;
}
