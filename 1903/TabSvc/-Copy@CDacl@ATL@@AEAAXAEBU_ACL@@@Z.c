/*
 * XREFs of ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180005470
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800051B0 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000BE4C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000C3E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000D260 (_guard_dispatch_icall_nop.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x18001D090 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ??4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z @ 0x18001D500 (--4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z.c)
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x18001D784 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x18001D834 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001D858 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x18001D878 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18001DDDC (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x18001E088 (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x18001E194 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall ATL::CDacl::Copy(ATL::CDacl *this, struct _ACL *a2)
{
  ATL::CDacl *v3; // rsi
  ATL::CDacl::CAccessObjectAce *v4; // rbx
  DWORD i; // r14d
  unsigned int v6; // r15d
  char v7; // al
  char *v8; // rbx
  int *v9; // rcx
  __int64 v10; // rdi
  int *v11; // rcx
  __int64 v12; // rdi
  int *v13; // rcx
  __int64 v14; // rdi
  int *v15; // rcx
  __int64 v16; // rdi
  DWORD LengthSid; // eax
  ATL::CDacl::CAccessObjectAce *v18; // rdi
  volatile signed __int32 *v19; // rbx
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, __int64); // rax
  volatile signed __int32 *v21; // r13
  volatile signed __int32 *v22; // rbx
  __int64 (__fastcall ***v23)(_QWORD, _QWORD, __int64); // rax
  volatile signed __int32 *v24; // r13
  volatile signed __int32 *v25; // rbx
  __int64 (__fastcall ***v26)(_QWORD, _QWORD, __int64); // rax
  volatile signed __int32 *v27; // r13
  DWORD v28; // eax
  unsigned __int64 v29; // r15
  unsigned __int64 v30; // rdx
  size_t v31; // r8
  const void *v32; // r13
  unsigned __int64 v33; // rcx
  size_t v34; // rbx
  void *v35; // rax
  void *v36; // r12
  errno_t v37; // eax
  void *v38; // rax
  _QWORD *v39; // rdx
  _QWORD *v40; // rdx
  _QWORD *v41; // rdx
  _QWORD *v42; // rdx
  const struct _GUID *v43; // rdi
  const struct _GUID *v44; // rbx
  struct _SID *v45; // rdx
  int v46; // r9d
  __int64 v47; // rbx
  ATL::CDacl::CAccessObjectAce *v48; // rax
  int Error; // eax
  __int64 v50; // rax
  rsize_t v51; // r9
  __int64 v52; // rax
  rsize_t v53; // r9
  __int64 v54; // rax
  rsize_t v55; // r9
  int v56; // eax
  bool v57; // [rsp+40h] [rbp-128h]
  char v58; // [rsp+41h] [rbp-127h]
  ATL::CDacl::CAccessObjectAce *v59; // [rsp+48h] [rbp-120h] BYREF
  int v60; // [rsp+50h] [rbp-118h] BYREF
  LPVOID pAce; // [rsp+58h] [rbp-110h] BYREF
  ATL::CDacl::CAccessObjectAce *v62; // [rsp+60h] [rbp-108h]
  ATL::CDacl *v63; // [rsp+68h] [rbp-100h]
  char *v64; // [rsp+70h] [rbp-F8h]
  PACL pAcl; // [rsp+78h] [rbp-F0h]
  __int64 v66; // [rsp+80h] [rbp-E8h]
  ATL::CDacl::CAccessObjectAce *v67; // [rsp+88h] [rbp-E0h]
  char *v68; // [rsp+90h] [rbp-D8h]
  void **v69; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE pDestinationSid[68]; // [rsp+A8h] [rbp-C0h] BYREF
  char v71; // [rsp+ECh] [rbp-7Ch]
  int v72; // [rsp+F0h] [rbp-78h]
  void *Source; // [rsp+F8h] [rbp-70h] BYREF
  void *v74; // [rsp+100h] [rbp-68h] BYREF
  void *v75; // [rsp+108h] [rbp-60h] BYREF
  __int64 v76; // [rsp+110h] [rbp-58h] BYREF
  DWORD pAclInformation[4]; // [rsp+120h] [rbp-48h] BYREF

  v66 = -2LL;
  v3 = this;
  v63 = this;
  pAcl = a2;
  if ( a2 )
  {
    v69 = &ATL::CSid::`vftable';
    v71 = 0;
    v72 = 7;
    Source = (void *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    v74 = (void *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    v75 = (void *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    v76 = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
    v4 = 0LL;
    v59 = 0LL;
    free(*((void **)v3 + 1));
    *((_QWORD *)v3 + 1) = 0LL;
    if ( !GetAclInformation(a2, pAclInformation, 0xCu, AclSizeInformation) )
      ATL::AtlThrowLastWin32();
    if ( !GetAclInformation(a2, &v60, 4u, AclRevisionInformation) )
      ATL::AtlThrowLastWin32();
    *((_DWORD *)v3 + 5) = v60;
    for ( i = 0; i < pAclInformation[0]; ++i )
    {
      if ( !GetAce(pAcl, i, &pAce) )
        ATL::AtlThrowLastWin32();
      v6 = *((_DWORD *)pAce + 1);
      LODWORD(v62) = v6;
      v7 = *(_BYTE *)pAce;
      if ( !*(_BYTE *)pAce || v7 == 1 )
      {
        v8 = (char *)pAce + 8;
        if ( !v71 || pDestinationSid != v8 )
        {
          v72 = 7;
          v9 = (int *)((char *)Source - 24);
          v10 = *((_QWORD *)Source - 3);
          if ( *((_DWORD *)Source - 4) )
          {
            if ( v9[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v9);
              Source = (void *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) + 24);
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&Source, 0LL);
            }
          }
          v11 = (int *)((char *)v74 - 24);
          v12 = *((_QWORD *)v74 - 3);
          if ( *((_DWORD *)v74 - 4) )
          {
            if ( v11[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v11);
              v74 = (void *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) + 24);
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v74, 0LL);
            }
          }
          v13 = (int *)((char *)v75 - 24);
          v14 = *((_QWORD *)v75 - 3);
          if ( *((_DWORD *)v75 - 4) )
          {
            if ( v13[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v13);
              v75 = (void *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14) + 24);
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v75, 0LL);
            }
          }
          v15 = (int *)(v76 - 24);
          v16 = *(_QWORD *)(v76 - 24);
          if ( *(_DWORD *)(v76 - 24 + 8) )
          {
            if ( v15[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v15);
              v76 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v76, 0LL);
            }
          }
          v71 = 0;
          if ( !IsValidSid(v8) )
            ATL::AtlThrowImpl(-2147024809);
          LengthSid = GetLengthSid(v8);
          if ( LengthSid > 0x44 )
            ATL::AtlThrowImpl(-2147024809);
          v71 = 1;
          if ( !CopySid(LengthSid, pDestinationSid, v8) )
          {
            Error = ATL::AtlHresultFromLastError();
            v71 = 0;
            ATL::AtlThrowImpl(Error);
          }
          v72 = 8;
        }
        try
        {
          v18 = (ATL::CDacl::CAccessObjectAce *)operator new(0x98uLL);
          v67 = v18;
          if ( v18 )
          {
            v57 = *(_BYTE *)pAce == 0;
            v58 = *((_BYTE *)pAce + 1);
            *(_QWORD *)v18 = &ATL::CAcl::CAce::`vftable';
            v68 = (char *)v18 + 8;
            *((_QWORD *)v18 + 1) = &ATL::CSid::`vftable';
            *((_BYTE *)v18 + 84) = v71;
            *((_DWORD *)v18 + 22) = v72;
            v64 = (char *)v18 + 96;
            v19 = (volatile signed __int32 *)Source;
            v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)Source - 3) + 32LL))(*((_QWORD *)Source - 3));
            if ( *((int *)v19 - 2) >= 0 && v20 == *((__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v19 - 3) )
            {
              v21 = v19 - 6;
              _InterlockedIncrement(v19 - 2);
            }
            else
            {
              v50 = (**v20)(v20, *((unsigned int *)v19 - 4), 2LL);
              v21 = (volatile signed __int32 *)v50;
              if ( !v50 )
                ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
              *(_DWORD *)(v50 + 8) = *((_DWORD *)v19 - 4);
              v51 = 2LL * (*((_DWORD *)v19 - 4) + 1);
              memcpy_s((void *const)(v50 + 24), v51, (const void *const)v19, v51);
            }
            *((_QWORD *)v18 + 12) = v21 + 6;
            v64 = (char *)v18 + 104;
            v22 = (volatile signed __int32 *)v74;
            v23 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v74 - 3) + 32LL))(*((_QWORD *)v74 - 3));
            if ( *((int *)v22 - 2) >= 0 && v23 == *((__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v22 - 3) )
            {
              v24 = v22 - 6;
              _InterlockedIncrement(v22 - 2);
            }
            else
            {
              v52 = (**v23)(v23, *((unsigned int *)v22 - 4), 2LL);
              v24 = (volatile signed __int32 *)v52;
              if ( !v52 )
                ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
              *(_DWORD *)(v52 + 8) = *((_DWORD *)v22 - 4);
              v53 = 2LL * (*((_DWORD *)v22 - 4) + 1);
              memcpy_s((void *const)(v52 + 24), v53, (const void *const)v22, v53);
            }
            *((_QWORD *)v18 + 13) = v24 + 6;
            v64 = (char *)v18 + 112;
            v25 = (volatile signed __int32 *)v75;
            v26 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v75 - 3) + 32LL))(*((_QWORD *)v75 - 3));
            if ( *((int *)v25 - 2) >= 0 && v26 == *((__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v25 - 3) )
            {
              v27 = v25 - 6;
              _InterlockedIncrement(v25 - 2);
            }
            else
            {
              v54 = (**v26)(v26, *((unsigned int *)v25 - 4), 2LL);
              v27 = (volatile signed __int32 *)v54;
              if ( !v54 )
                ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
              *(_DWORD *)(v54 + 8) = *((_DWORD *)v25 - 4);
              v55 = 2LL * (*((_DWORD *)v25 - 4) + 1);
              memcpy_s((void *const)(v54 + 24), v55, (const void *const)v25, v55);
            }
            *((_QWORD *)v18 + 14) = v27 + 6;
            *((_QWORD *)v18 + 15) = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
            if ( v71 )
            {
              if ( !IsValidSid(pDestinationSid) )
                ATL::AtlThrowImpl(-2147024809);
              v28 = GetLengthSid(pDestinationSid);
              if ( !CopySid(v28, (char *)v18 + 16, pDestinationSid) )
              {
                v56 = ATL::AtlHresultFromLastError();
                ATL::AtlThrowImpl(v56);
              }
            }
            *((_DWORD *)v18 + 32) = (_DWORD)v62;
            *((_BYTE *)v18 + 132) = v58;
            *((_QWORD *)v18 + 17) = 0LL;
            *(_QWORD *)v18 = &ATL::CDacl::CAccessAce::`vftable';
            *((_BYTE *)v18 + 144) = v57;
          }
          v59 = v18;
        }
        catch ( ... )
        {
          v18 = v59;
          v3 = v63;
        }
        if ( !v18 )
          ATL::AtlThrowImpl(-2147024882);
        v29 = *((_QWORD *)v3 + 4);
        v30 = *((_QWORD *)v3 + 5);
        if ( v29 >= v30 )
        {
          v31 = v29 + 1;
          if ( v29 + 1 > v30 )
          {
            v32 = (const void *)*((_QWORD *)v3 + 3);
            if ( v32 )
            {
              v33 = *((int *)v3 + 12);
              if ( !*((_DWORD *)v3 + 12) )
              {
                v33 = v30 >> 1;
                if ( v31 - v30 > v30 >> 1 )
                  v33 = v31 - v30;
              }
              v34 = v33 + v30;
              if ( v31 >= v33 + v30 )
                v34 = v29 + 1;
              v35 = calloc(v34, 8uLL);
              v36 = v35;
              if ( !v35 )
                goto LABEL_117;
              v37 = memmove_s(v35, 8 * v29, v32, 8 * v29);
              if ( v37 )
              {
                if ( v37 == 12 )
                  ATL::AtlThrowImpl(-2147024882);
                if ( v37 == 22 || v37 == 34 )
                  ATL::AtlThrowImpl(-2147024809);
                if ( v37 != 80 )
                  ATL::AtlThrowImpl(-2147467259);
              }
              free(*((void **)v3 + 3));
              *((_QWORD *)v3 + 3) = v36;
            }
            else
            {
              v34 = *((int *)v3 + 12);
              if ( v34 <= v31 )
                v34 = v29 + 1;
              v38 = calloc(v34, 8uLL);
              *((_QWORD *)v3 + 3) = v38;
              if ( !v38 )
LABEL_117:
                ATL::AtlThrowImpl(-2147024882);
            }
            *((_QWORD *)v3 + 5) = v34;
          }
        }
        v4 = 0LL;
        v59 = 0LL;
        *(_QWORD *)(*((_QWORD *)v3 + 3) + 8 * v29) = v18;
        ++*((_QWORD *)v3 + 4);
      }
      else if ( (unsigned __int8)(v7 - 5) <= 1u )
      {
        v43 = 0LL;
        v44 = 0LL;
        v45 = (struct _SID *)((char *)pAce + 44);
        v46 = *((_DWORD *)pAce + 2);
        if ( (v46 & 1) != 0 )
          v43 = (const struct _GUID *)((char *)pAce + 12);
        else
          v45 = (struct _SID *)((char *)pAce + 28);
        if ( (v46 & 2) != 0 )
        {
          v47 = 28LL;
          if ( !v43 )
            v47 = 12LL;
          v44 = (const struct _GUID *)((char *)pAce + v47);
        }
        else
        {
          v45 = (struct _SID *)((char *)v45 - 16);
        }
        ATL::CSid::operator=((ATL::CSid *)&v69, v45);
        try
        {
          v48 = (ATL::CDacl::CAccessObjectAce *)operator new(0xA8uLL);
          v62 = v48;
          if ( v48 )
            v48 = (ATL::CDacl::CAccessObjectAce *)ATL::CDacl::CAccessObjectAce::CAccessObjectAce(
                                                    v48,
                                                    (const struct ATL::CSid *)&v69,
                                                    v6,
                                                    *((_BYTE *)pAce + 1),
                                                    *(_BYTE *)pAce == 5,
                                                    v43,
                                                    v44);
          v59 = v48;
        }
        catch ( ... )
        {
          v48 = v59;
          v3 = v63;
        }
        if ( !v48 )
          ATL::AtlThrowImpl(-2147024882);
        ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
          (char *)v3 + 24,
          &v59);
        v4 = v59;
      }
    }
    if ( v4 )
      (**(void (__fastcall ***)(ATL::CDacl::CAccessObjectAce *, __int64))v4)(v4, 1LL);
    v69 = &ATL::CSid::`vftable';
    v39 = (_QWORD *)(v76 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v76 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v39 + 8LL))(*v39);
    v40 = (char *)v75 - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v75 - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v40 + 8LL))(*v40);
    v41 = (char *)v74 - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v74 - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v41 + 8LL))(*v41);
    v42 = (char *)Source - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Source - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v42 + 8LL))(*v42);
  }
  else
  {
    (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)this + 16LL))(this);
    *((_BYTE *)v3 + 16) = 1;
  }
}
