/*
 * XREFs of ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180005280
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180004780 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180004DE0 (-AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z.c)
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x180005570 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z @ 0x180005CD0 (-LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z.c)
 *     ?GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ @ 0x180005DF0 (-GetPACL@CAcl@ATL@@QEBAPEBU_ACL@@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C168 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000C6F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x18001F5EC (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18001FE0C (-ResultFromKnownLastError@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetCustomSecurityDescriptor(const WCHAR *a1, const unsigned __int16 *a2, void *a3)
{
  int Error; // r15d
  ATL::CAcl *v5; // rax
  ATL::CAcl *v6; // rbx
  const struct _ACL *v7; // rdx
  const struct _SID *v8; // rdi
  const unsigned __int16 *v9; // r8
  ACL *PACL; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rdx
  _QWORD *v13; // rdx
  _QWORD *v14; // rdx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+28h] [rbp-89h] BYREF
  PSID Sid; // [rsp+30h] [rbp-81h] BYREF
  BOOL bDaclDefaulted; // [rsp+38h] [rbp-79h] BYREF
  BOOL bDaclPresent; // [rsp+3Ch] [rbp-75h] BYREF
  PACL pDacl[3]; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v21[9]; // [rsp+58h] [rbp-59h] BYREF
  char v22; // [rsp+A4h] [rbp-Dh]
  int v23; // [rsp+A8h] [rbp-9h]
  __int64 v24; // [rsp+B0h] [rbp-1h]
  __int64 v25; // [rsp+B8h] [rbp+7h]
  __int64 v26; // [rsp+C0h] [rbp+Fh]
  __int64 v27; // [rsp+C8h] [rbp+17h]

  pDacl[1] = (PACL)-2LL;
  if ( ConvertStringSidToSidW(a1, &Sid) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"D:(A;CIOI;KA;;;SY)(A;CIOI;KA;;;CO)(A;CI;KA;;;LA)(A;CIOI;KR;;;WD)",
           1u,
           &SecurityDescriptor,
           0LL)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, pDacl, &bDaclDefaulted)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        Error = -2147024882;
        v5 = (ATL::CAcl *)operator new(0x38uLL);
        v6 = v5;
        pDacl[2] = (PACL)v5;
        if ( v5 )
        {
          v7 = pDacl[0];
          *((_QWORD *)v5 + 1) = 0LL;
          *((_BYTE *)v5 + 16) = 0;
          *((_DWORD *)v5 + 5) = 2;
          *(_QWORD *)v5 = &ATL::CDacl::`vftable';
          *((_QWORD *)v5 + 3) = 0LL;
          *((_QWORD *)v5 + 4) = 0LL;
          *((_QWORD *)v5 + 5) = 0LL;
          *((_DWORD *)v5 + 12) = 0;
          ATL::CDacl::Copy(v5, v7);
        }
        else
        {
          v6 = 0LL;
        }
        if ( v6 )
        {
          v8 = (const struct _SID *)Sid;
          v21[0] = &ATL::CSid::`vftable';
          v22 = 0;
          v23 = 7;
          v24 = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
          v25 = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
          v26 = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
          v27 = (*(__int64 (__fastcall **)(__int64 *))(ATL::g_strmgr + 24))(&ATL::g_strmgr) + 24;
          if ( !ATL::CSid::LoadAccount((ATL::CSid *)v21, v8, v9) )
            ATL::AtlThrowLastWin32();
          if ( ATL::CDacl::AddAllowedAce(v6, (const struct ATL::CSid *)v21) )
          {
            if ( InitializeSecurityDescriptor(a3, 1u) || (Error = ResultFromKnownLastError(), Error >= 0) )
            {
              PACL = (ACL *)ATL::CAcl::GetPACL(v6);
              if ( SetSecurityDescriptorDacl(a3, 1, PACL, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
              {
                if ( SetSecurityDescriptorControl(a3, 0x1000u, 0x1000u) )
                  Error = 0;
                else
                  Error = ResultFromKnownLastError();
              }
            }
          }
          v21[0] = &ATL::CSid::`vftable';
          v11 = (_QWORD *)(v27 - 24);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 - 24 + 16), 0xFFFFFFFF) <= 1 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 8LL))(*v11);
          v12 = (_QWORD *)(v26 - 24);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 - 24 + 16), 0xFFFFFFFF) <= 1 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 8LL))(*v12);
          v13 = (_QWORD *)(v25 - 24);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 - 24 + 16), 0xFFFFFFFF) <= 1 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 8LL))(*v13);
          v14 = (_QWORD *)(v24 - 24);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 - 24 + 16), 0xFFFFFFFF) <= 1 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 8LL))(*v14);
        }
      }
      LocalFree(SecurityDescriptor);
    }
    LocalFree(Sid);
  }
  return (unsigned int)Error;
}
