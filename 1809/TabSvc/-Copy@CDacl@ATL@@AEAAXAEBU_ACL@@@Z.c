/*
 * XREFs of ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x1800053F0
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180005130 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C9D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x18001DEE0 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ??4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z @ 0x18001E350 (--4CSid@ATL@@QEAAAEAV01@AEBU_SID@@@Z.c)
 *     ?Add@?$CAtlArray@V?$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V?$CAutoPtrElementTraits@VCAccessAce@CDacl@ATL@@@2@@ATL@@QEAA_KAEAV?$CAutoPtr@VCAccessAce@CDacl@ATL@@@2@@Z @ 0x18001E5D4 (-Add@-$CAtlArray@V-$CAutoPtr@VCAccessAce@CDacl@ATL@@@ATL@@V-$CAutoPtrElementTraits@VCAccessAce@C.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x18001E684 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E6A8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x18001E6C8 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18001ECFC (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x18001EFA8 (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x18001F0B4 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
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
  unsigned __int64 v30; // rcx
  size_t v31; // rdx
  const void *v32; // r13
  size_t v33; // rbx
  void *v34; // rax
  void *v35; // r12
  errno_t v36; // eax
  void *v37; // rax
  _QWORD *v38; // rdx
  _QWORD *v39; // rdx
  _QWORD *v40; // rdx
  _QWORD *v41; // rdx
  const struct _GUID *v42; // rdi
  const struct _GUID *v43; // rbx
  struct _SID *v44; // rdx
  int v45; // r9d
  __int64 v46; // rbx
  ATL::CDacl::CAccessObjectAce *v47; // rax
  int Error; // eax
  __int64 v49; // rax
  rsize_t v50; // r9
  __int64 v51; // rax
  rsize_t v52; // r9
  __int64 v53; // rax
  rsize_t v54; // r9
  int v55; // eax
  bool v56; // [rsp+40h] [rbp-128h]
  char v57; // [rsp+41h] [rbp-127h]
  ATL::CDacl::CAccessObjectAce *v58; // [rsp+48h] [rbp-120h] BYREF
  int v59; // [rsp+50h] [rbp-118h] BYREF
  LPVOID pAce; // [rsp+58h] [rbp-110h] BYREF
  ATL::CDacl::CAccessObjectAce *v61; // [rsp+60h] [rbp-108h]
  ATL::CDacl *v62; // [rsp+68h] [rbp-100h]
  char *v63; // [rsp+70h] [rbp-F8h]
  PACL pAcl; // [rsp+78h] [rbp-F0h]
  __int64 v65; // [rsp+80h] [rbp-E8h]
  ATL::CDacl::CAccessObjectAce *v66; // [rsp+88h] [rbp-E0h]
  char *v67; // [rsp+90h] [rbp-D8h]
  void **v68; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE pDestinationSid[68]; // [rsp+A8h] [rbp-C0h] BYREF
  char v70; // [rsp+ECh] [rbp-7Ch]
  int v71; // [rsp+F0h] [rbp-78h]
  void *Source; // [rsp+F8h] [rbp-70h] BYREF
  void *v73; // [rsp+100h] [rbp-68h] BYREF
  void *v74; // [rsp+108h] [rbp-60h] BYREF
  __int64 v75; // [rsp+110h] [rbp-58h] BYREF
  DWORD pAclInformation[4]; // [rsp+120h] [rbp-48h] BYREF

  v65 = -2LL;
  v3 = this;
  v62 = this;
  pAcl = a2;
  if ( a2 )
  {
    v68 = &ATL::CSid::`vftable';
    v70 = 0;
    v71 = 7;
    Source = (void *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    v73 = (void *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    v74 = (void *)((*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24);
    v75 = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
    v4 = 0LL;
    v58 = 0LL;
    free(*((void **)v3 + 1));
    *((_QWORD *)v3 + 1) = 0LL;
    if ( !GetAclInformation(a2, pAclInformation, 0xCu, AclSizeInformation)
      || !GetAclInformation(a2, &v59, 4u, AclRevisionInformation) )
    {
LABEL_62:
      ATL::AtlThrowLastWin32();
    }
    *((_DWORD *)v3 + 5) = v59;
    for ( i = 0; i < pAclInformation[0]; ++i )
    {
      if ( !GetAce(pAcl, i, &pAce) )
        goto LABEL_62;
      v6 = *((_DWORD *)pAce + 1);
      LODWORD(v61) = v6;
      v7 = *(_BYTE *)pAce;
      if ( !*(_BYTE *)pAce || v7 == 1 )
      {
        v8 = (char *)pAce + 8;
        if ( !v70 || pDestinationSid != v8 )
        {
          v71 = 7;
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
          v11 = (int *)((char *)v73 - 24);
          v12 = *((_QWORD *)v73 - 3);
          if ( *((_DWORD *)v73 - 4) )
          {
            if ( v11[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v11);
              v73 = (void *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) + 24);
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v73, 0LL);
            }
          }
          v13 = (int *)((char *)v74 - 24);
          v14 = *((_QWORD *)v74 - 3);
          if ( *((_DWORD *)v74 - 4) )
          {
            if ( v13[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v13);
              v74 = (void *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14) + 24);
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v74, 0LL);
            }
          }
          v15 = (int *)(v75 - 24);
          v16 = *(_QWORD *)(v75 - 24);
          if ( *(_DWORD *)(v75 - 24 + 8) )
          {
            if ( v15[4] >= 0 )
            {
              ATL::CStringData::Release((ATL::CStringData *)v15);
              v75 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16) + 24;
            }
            else
            {
              ATL::CSimpleStringT<unsigned short,0>::SetLength(&v75, 0LL);
            }
          }
          v70 = 0;
          if ( !IsValidSid(v8) )
            goto LABEL_110;
          LengthSid = GetLengthSid(v8);
          if ( LengthSid > 0x44 )
            goto LABEL_110;
          v70 = 1;
          if ( !CopySid(LengthSid, pDestinationSid, v8) )
          {
            Error = ATL::AtlHresultFromLastError();
            v70 = 0;
            ATL::AtlThrowImpl(Error);
          }
          v71 = 8;
        }
        try
        {
          v18 = (ATL::CDacl::CAccessObjectAce *)operator new(0x98uLL);
          v66 = v18;
          if ( v18 )
          {
            v56 = *(_BYTE *)pAce == 0;
            v57 = *((_BYTE *)pAce + 1);
            *(_QWORD *)v18 = &ATL::CAcl::CAce::`vftable';
            v67 = (char *)v18 + 8;
            *((_QWORD *)v18 + 1) = &ATL::CSid::`vftable';
            *((_BYTE *)v18 + 84) = v70;
            *((_DWORD *)v18 + 22) = v71;
            v63 = (char *)v18 + 96;
            v19 = (volatile signed __int32 *)Source;
            v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)Source - 3) + 32LL))(*((_QWORD *)Source - 3));
            if ( *((int *)v19 - 2) >= 0 && v20 == *((__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v19 - 3) )
            {
              v21 = v19 - 6;
              _InterlockedIncrement(v19 - 2);
            }
            else
            {
              v49 = (**v20)(v20, *((unsigned int *)v19 - 4), 2LL);
              v21 = (volatile signed __int32 *)v49;
              if ( !v49 )
                ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
              *(_DWORD *)(v49 + 8) = *((_DWORD *)v19 - 4);
              v50 = 2LL * (*((_DWORD *)v19 - 4) + 1);
              memcpy_s((void *const)(v49 + 24), v50, (const void *const)v19, v50);
            }
            *((_QWORD *)v18 + 12) = v21 + 6;
            v63 = (char *)v18 + 104;
            v22 = (volatile signed __int32 *)v73;
            v23 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v73 - 3) + 32LL))(*((_QWORD *)v73 - 3));
            if ( *((int *)v22 - 2) >= 0 && v23 == *((__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v22 - 3) )
            {
              v24 = v22 - 6;
              _InterlockedIncrement(v22 - 2);
            }
            else
            {
              v51 = (**v23)(v23, *((unsigned int *)v22 - 4), 2LL);
              v24 = (volatile signed __int32 *)v51;
              if ( !v51 )
                ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
              *(_DWORD *)(v51 + 8) = *((_DWORD *)v22 - 4);
              v52 = 2LL * (*((_DWORD *)v22 - 4) + 1);
              memcpy_s((void *const)(v51 + 24), v52, (const void *const)v22, v52);
            }
            *((_QWORD *)v18 + 13) = v24 + 6;
            v63 = (char *)v18 + 112;
            v25 = (volatile signed __int32 *)v74;
            v26 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v74 - 3) + 32LL))(*((_QWORD *)v74 - 3));
            if ( *((int *)v25 - 2) >= 0 && v26 == *((__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v25 - 3) )
            {
              v27 = v25 - 6;
              _InterlockedIncrement(v25 - 2);
            }
            else
            {
              v53 = (**v26)(v26, *((unsigned int *)v25 - 4), 2LL);
              v27 = (volatile signed __int32 *)v53;
              if ( !v53 )
                ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
              *(_DWORD *)(v53 + 8) = *((_DWORD *)v25 - 4);
              v54 = 2LL * (*((_DWORD *)v25 - 4) + 1);
              memcpy_s((void *const)(v53 + 24), v54, (const void *const)v25, v54);
            }
            *((_QWORD *)v18 + 14) = v27 + 6;
            *((_QWORD *)v18 + 15) = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
            if ( v70 )
            {
              if ( !IsValidSid(pDestinationSid) )
                ATL::AtlThrowImpl(-2147024809);
              v28 = GetLengthSid(pDestinationSid);
              if ( !CopySid(v28, (char *)v18 + 16, pDestinationSid) )
              {
                v55 = ATL::AtlHresultFromLastError();
                ATL::AtlThrowImpl(v55);
              }
            }
            *((_DWORD *)v18 + 32) = (_DWORD)v61;
            *((_BYTE *)v18 + 132) = v57;
            *((_QWORD *)v18 + 17) = 0LL;
            *(_QWORD *)v18 = &ATL::CDacl::CAccessAce::`vftable';
            *((_BYTE *)v18 + 144) = v56;
          }
          v58 = v18;
        }
        catch ( ... )
        {
          v18 = v58;
          v3 = v62;
        }
        if ( !v18 )
LABEL_109:
          ATL::AtlThrowImpl(-2147024882);
        v29 = *((_QWORD *)v3 + 4);
        v30 = *((_QWORD *)v3 + 5);
        if ( v29 >= v30 )
        {
          v31 = v29 + 1;
          if ( v29 + 1 > v30 )
          {
            v32 = (const void *)*((_QWORD *)v3 + 3);
            v33 = *((int *)v3 + 12);
            if ( v32 )
            {
              if ( !*((_DWORD *)v3 + 12) )
              {
                v33 = v30 >> 1;
                if ( v31 - v30 > v30 >> 1 )
                  v33 = v31 - v30;
              }
              v33 += v30;
              if ( v31 >= v33 )
                v33 = v29 + 1;
              v34 = calloc(v33, 8uLL);
              v35 = v34;
              if ( !v34 )
                goto LABEL_109;
              v36 = memmove_s(v34, 8 * v29, v32, 8 * v29);
              if ( v36 )
              {
                if ( v36 == 12 )
                  goto LABEL_109;
                if ( v36 == 22 || v36 == 34 )
LABEL_110:
                  ATL::AtlThrowImpl(-2147024809);
                if ( v36 != 80 )
                  ATL::AtlThrowImpl(-2147467259);
              }
              free(*((void **)v3 + 3));
              *((_QWORD *)v3 + 3) = v35;
            }
            else
            {
              if ( v33 <= v31 )
                v33 = v29 + 1;
              v37 = calloc(v33, 8uLL);
              *((_QWORD *)v3 + 3) = v37;
              if ( !v37 )
                goto LABEL_109;
            }
            *((_QWORD *)v3 + 5) = v33;
          }
        }
        v4 = 0LL;
        v58 = 0LL;
        *(_QWORD *)(*((_QWORD *)v3 + 3) + 8 * v29) = v18;
        ++*((_QWORD *)v3 + 4);
      }
      else if ( (unsigned __int8)(v7 - 5) <= 1u )
      {
        v42 = 0LL;
        v43 = 0LL;
        v44 = (struct _SID *)((char *)pAce + 44);
        v45 = *((_DWORD *)pAce + 2);
        if ( (v45 & 1) != 0 )
          v42 = (const struct _GUID *)((char *)pAce + 12);
        else
          v44 = (struct _SID *)((char *)pAce + 28);
        if ( (v45 & 2) != 0 )
        {
          v46 = 28LL;
          if ( !v42 )
            v46 = 12LL;
          v43 = (const struct _GUID *)((char *)pAce + v46);
        }
        else
        {
          v44 = (struct _SID *)((char *)v44 - 16);
        }
        ATL::CSid::operator=((ATL::CSid *)&v68, v44);
        try
        {
          v47 = (ATL::CDacl::CAccessObjectAce *)operator new(0xA8uLL);
          v61 = v47;
          if ( v47 )
            v47 = (ATL::CDacl::CAccessObjectAce *)ATL::CDacl::CAccessObjectAce::CAccessObjectAce(
                                                    v47,
                                                    (const struct ATL::CSid *)&v68,
                                                    v6,
                                                    *((_BYTE *)pAce + 1),
                                                    *(_BYTE *)pAce == 5,
                                                    v42,
                                                    v43);
          v58 = v47;
        }
        catch ( ... )
        {
          v47 = v58;
          v3 = v62;
        }
        if ( !v47 )
          goto LABEL_109;
        ATL::CAtlArray<ATL::CAutoPtr<ATL::CDacl::CAccessAce>,ATL::CAutoPtrElementTraits<ATL::CDacl::CAccessAce>>::Add(
          (char *)v3 + 24,
          &v58);
        v4 = v58;
      }
    }
    if ( v4 )
      (**(void (__fastcall ***)(ATL::CDacl::CAccessObjectAce *, __int64))v4)(v4, 1LL);
    v68 = &ATL::CSid::`vftable';
    v38 = (_QWORD *)(v75 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v75 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v38 + 8LL))(*v38);
    v39 = (char *)v74 - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v74 - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v39 + 8LL))(*v39);
    v40 = (char *)v73 - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v73 - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v40 + 8LL))(*v40);
    v41 = (char *)Source - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Source - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v41 + 8LL))(*v41);
  }
  else
  {
    (*(void (__fastcall **)(ATL::CDacl *))(*(_QWORD *)this + 16LL))(this);
    *((_BYTE *)v3 + 16) = 1;
  }
}
