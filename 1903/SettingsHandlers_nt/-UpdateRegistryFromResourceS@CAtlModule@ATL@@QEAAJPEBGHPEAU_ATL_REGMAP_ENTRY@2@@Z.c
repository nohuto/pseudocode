/*
 * XREFs of ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x1800ADE34
 * Callers:
 *     ?UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x1800AE0F0 (-UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180011D30 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800198E8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x1800A9AEC (--1-$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ.c)
 *     ??1CRegObject@ATL@@UEAA@XZ @ 0x1800A9C38 (--1CRegObject@ATL@@UEAA@XZ.c)
 *     ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z @ 0x1800AA1A0 (-AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x1800AA8F8 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?EscapeSingleQuote@CAtlModule@ATL@@SAXPEAG_KPEBG@Z @ 0x1800AAD60 (-EscapeSingleQuote@CAtlModule@ATL@@SAXPEAG_KPEBG@Z.c)
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z @ 0x1800AC0A8 (-RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z.c)
 *     ?ocscpy_s@@YA_NPEAG_KPEBG@Z @ 0x1800AE2AC (-ocscpy_s@@YA_NPEAG_KPEBG@Z.c)
 */

__int64 __fastcall ATL::CAtlModule::UpdateRegistryFromResourceS(
        ATL::CAtlModule *this,
        const WCHAR *a2,
        int a3,
        struct ATL::_ATL_REGMAP_ENTRY *a4)
{
  int v8; // eax
  int Error; // ebx
  HMODULE v10; // rbx
  DWORD ModuleFileNameW; // eax
  __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int16 *v14; // r8
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  int v17; // eax
  _QWORD *v19; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v20; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v21[3]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+58h] [rbp-A8h]
  _RTL_CRITICAL_SECTION v23; // [rsp+60h] [rbp-A0h] BYREF
  char v24; // [rsp+88h] [rbp-78h]
  WCHAR Filename[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v26; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int16 v27[527]; // [rsp+2A2h] [rbp+1A2h] BYREF
  unsigned __int16 v28[520]; // [rsp+6C0h] [rbp+5C0h] BYREF

  v21[0] = &ATL::CRegObject::`vftable';
  v21[1] = 0LL;
  v21[2] = 0LL;
  v22 = 0;
  memset_0(&v23, 0, sizeof(v23));
  v24 = 0;
  v8 = ATL::CComCriticalSection::Init(&v23);
  if ( v8 < 0 )
  {
    Error = v8;
    goto LABEL_34;
  }
  v24 = 1;
  if ( a4 )
  {
    while ( *(_QWORD *)a4 )
    {
      ATL::CRegObject::AddReplacement(
        (ATL::CRegObject *)v21,
        *(const unsigned __int16 **)a4,
        *((const unsigned __int16 **)a4 + 1));
      a4 = (struct ATL::_ATL_REGMAP_ENTRY *)((char *)a4 + 16);
    }
  }
  Error = (*(__int64 (__fastcall **)(ATL::CAtlModule *, _QWORD *))(*(_QWORD *)this + 40LL))(this, v21);
  if ( Error >= 0 )
  {
    v10 = hModule;
    v19 = 0LL;
    ModuleFileNameW = GetModuleFileNameW(hModule, Filename, 0x104u);
    if ( !ModuleFileNameW )
    {
      Error = ATL::AtlHresultFromLastError();
LABEL_9:
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v19);
      goto LABEL_34;
    }
    if ( ModuleFileNameW == 260 )
    {
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v19);
      Error = -2147024774;
      goto LABEL_34;
    }
    ATL::CAtlModule::EscapeSingleQuote(v28, v12, (unsigned __int16 *)Filename);
    if ( !v10 || v10 == GetModuleHandleW(0LL) )
    {
      v26 = 34;
      if ( !ocscpy_s(v27, v13, v28) )
      {
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v19);
        Error = -2147467259;
        goto LABEL_34;
      }
      v15 = -1LL;
      do
        ++v15;
      while ( v27[v15 - 1] );
      v27[(int)v15 - 1] = 34;
      v16 = 2LL * (int)v15 + 2;
      if ( v16 >= 0x418 )
        _report_rangecheckfailure();
      *(unsigned __int16 *)((char *)&v27[-1] + v16) = 0;
      v14 = &v26;
    }
    else
    {
      v14 = v28;
    }
    Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v21, L"Module", v14);
    if ( Error < 0 )
      goto LABEL_9;
    Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v21, L"Module_Raw", v28);
    if ( Error < 0 )
      goto LABEL_9;
    v20 = 0LL;
    if ( a3 )
    {
      if ( !a2 )
      {
        Error = -2147024809;
LABEL_30:
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v20);
        goto LABEL_9;
      }
      v17 = ATL::CRegObject::RegisterFromResource((ATL::CRegObject *)v21, Filename, a2, (const WCHAR *)L"REGISTRY", 1);
    }
    else
    {
      if ( !a2 )
      {
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v20);
        Error = -2147024809;
        goto LABEL_9;
      }
      v17 = ATL::CRegObject::RegisterFromResource((ATL::CRegObject *)v21, Filename, a2, (const WCHAR *)L"REGISTRY", 0);
    }
    Error = v17;
    goto LABEL_30;
  }
LABEL_34:
  ATL::CRegObject::~CRegObject((ATL::CRegObject *)v21);
  return (unsigned int)Error;
}
