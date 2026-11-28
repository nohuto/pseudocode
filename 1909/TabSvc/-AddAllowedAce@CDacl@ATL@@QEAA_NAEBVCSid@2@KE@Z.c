/*
 * XREFs of ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180004D90
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800051F0 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ?GrowBuffer@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@AEAA_N_K@Z @ 0x180005AF0 (-GrowBuffer@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAcce.c)
 *     ??2@YAPEAX_K@Z @ 0x18000BE8C (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000D0F0 (_guard_dispatch_icall_nop.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x18001D544 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001D568 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x18001DEA4 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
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
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int Error; // eax
  char *v19; // [rsp+20h] [rbp-58h]
  char *v20; // [rsp+20h] [rbp-58h]
  _DWORD *v21; // [rsp+20h] [rbp-58h]
  char *Source; // [rsp+28h] [rbp-50h]
  _DWORD *Sourcea; // [rsp+28h] [rbp-50h]
  _DWORD *Sourceb; // [rsp+28h] [rbp-50h]

  if ( !*((_BYTE *)a2 + 76) || !IsValidSid((char *)a2 + 8) )
    return 0;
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
      v21 = v6 + 8;
      v15 = (**v7)(v7, *((unsigned int *)v6 + 2), 2LL);
      v6 = (char *)v15;
      if ( !v15 )
        ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
      *(_DWORD *)(v15 + 8) = *v21;
      memcpy_s((void *const)(v15 + 24), 2LL * (*v21 + 1), Source, 2LL * (*v21 + 1));
    }
    v5[12] = v6 + 24;
    v19 = (char *)*((_QWORD *)a2 + 12);
    v8 = v19 - 24;
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v19 - 3)
                                                                                              + 32LL))(*((_QWORD *)v19 - 3));
    if ( *((int *)v19 - 2) >= 0 && v9 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v8 + 4);
    }
    else
    {
      Sourcea = v8 + 8;
      v16 = (**v9)(v9, *((unsigned int *)v8 + 2), 2LL);
      v8 = (char *)v16;
      if ( !v16 )
        ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
      *(_DWORD *)(v16 + 8) = *Sourcea;
      memcpy_s((void *const)(v16 + 24), 2LL * (*Sourcea + 1), v19, 2LL * (*Sourcea + 1));
    }
    v5[13] = v8 + 24;
    v20 = (char *)*((_QWORD *)a2 + 13);
    v10 = v20 - 24;
    v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v20 - 3)
                                                                                               + 32LL))(*((_QWORD *)v20 - 3));
    if ( *((int *)v20 - 2) >= 0 && v11 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 4);
    }
    else
    {
      Sourceb = v10 + 8;
      v17 = (**v11)(v11, *((unsigned int *)v10 + 2), 2LL);
      v10 = (char *)v17;
      if ( !v17 )
        ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
      *(_DWORD *)(v17 + 8) = *Sourceb;
      memcpy_s((void *const)(v17 + 24), 2LL * (*Sourceb + 1), v20, 2LL * (*Sourceb + 1));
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
  if ( !v5 )
    ATL::AtlThrowImpl(-2147024882);
  v13 = *((_QWORD *)this + 4);
  if ( v13 >= *((_QWORD *)this + 5)
    && !(unsigned __int8)ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::GrowBuffer(
                           (char *)this + 24,
                           v13 + 1) )
  {
    ATL::AtlThrowImpl(-2147024882);
  }
  *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v13) = v5;
  ++*((_QWORD *)this + 4);
  free(*((void **)this + 1));
  *((_QWORD *)this + 1) = 0LL;
  return 1;
}
