/*
 * XREFs of ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z @ 0x180005CD0
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180005280 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x18001F5A4 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001F5CC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18001FB9C (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x18001FE80 (-SetLength@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 */

char __fastcall ATL::CSid::LoadAccount(ATL::CSid *this, struct _SID *a2, const unsigned __int16 *a3)
{
  ATL::CStringData *v5; // rcx
  __int64 v6; // r14
  ATL::CStringData *v7; // rcx
  __int64 v8; // r14
  ATL::CStringData *v9; // rcx
  __int64 v10; // r14
  ATL::CStringData *v11; // rcx
  __int64 v12; // r14
  ATL::CStringData *v13; // rcx
  __int64 v14; // r14
  DWORD LengthSid; // eax
  int Error; // eax

  *((_DWORD *)this + 20) = 7;
  v5 = (ATL::CStringData *)(*((_QWORD *)this + 11) - 24LL);
  v6 = *(_QWORD *)v5;
  if ( *((_DWORD *)v5 + 2) )
  {
    if ( *((int *)v5 + 4) >= 0 )
    {
      ATL::CStringData::Release(v5);
      *((_QWORD *)this + 11) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) + 24;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength((char *)this + 88, 0LL);
    }
  }
  v7 = (ATL::CStringData *)(*((_QWORD *)this + 12) - 24LL);
  v8 = *(_QWORD *)v7;
  if ( *((_DWORD *)v7 + 2) )
  {
    if ( *((int *)v7 + 4) >= 0 )
    {
      ATL::CStringData::Release(v7);
      *((_QWORD *)this + 12) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8) + 24;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength((char *)this + 96, 0LL);
    }
  }
  v9 = (ATL::CStringData *)(*((_QWORD *)this + 13) - 24LL);
  v10 = *(_QWORD *)v9;
  if ( *((_DWORD *)v9 + 2) )
  {
    if ( *((int *)v9 + 4) >= 0 )
    {
      ATL::CStringData::Release(v9);
      *((_QWORD *)this + 13) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) + 24;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength((char *)this + 104, 0LL);
    }
  }
  v11 = (ATL::CStringData *)(*((_QWORD *)this + 14) - 24LL);
  v12 = *(_QWORD *)v11;
  if ( *((_DWORD *)v11 + 2) )
  {
    if ( *((int *)v11 + 4) >= 0 )
    {
      ATL::CStringData::Release(v11);
      *((_QWORD *)this + 14) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) + 24;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetLength((char *)this + 112, 0LL);
    }
  }
  *((_BYTE *)this + 76) = 0;
  if ( !a2 )
    return 0;
  v13 = (ATL::CStringData *)(*((_QWORD *)this + 14) - 24LL);
  v14 = *(_QWORD *)v13;
  if ( *((_DWORD *)v13 + 2) )
  {
    try
    {
      if ( *((int *)v13 + 4) >= 0 )
      {
        ATL::CStringData::Release(v13);
        *((_QWORD *)this + 14) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14) + 24;
      }
      else
      {
        ATL::CSimpleStringT<unsigned short,0>::SetLength((char *)this + 112, 0LL);
      }
    }
    catch ( ... )
    {
      ATL::CSid::Clear(this);
      throw;
    }
  }
  if ( !IsValidSid(a2) )
    ATL::AtlThrowImpl(-2147024809);
  LengthSid = GetLengthSid(a2);
  if ( LengthSid > 0x44 )
    ATL::AtlThrowImpl(-2147024809);
  *((_BYTE *)this + 76) = 1;
  if ( !CopySid(LengthSid, (char *)this + 8, a2) )
  {
    Error = ATL::AtlHresultFromLastError();
    *((_BYTE *)this + 76) = 0;
    ATL::AtlThrowImpl(Error);
  }
  return 1;
}
