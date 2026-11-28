/*
 * XREFs of ??1CTpRequestMessage@@UEAA@XZ @ 0x1801D8CB4
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016F580 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$1 @ 0x18016FA47 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$1.c)
 *     ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x1801D9000 (--_ECTpRequestMessage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??1OsInformation@@QEAA@XZ @ 0x1801D8F58 (--1OsInformation@@QEAA@XZ.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801DA3A4 (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801DC5FC (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CTpRequestMessage::~CTpRequestMessage(CTpRequestMessage *this)
{
  unsigned int i; // edi
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  unsigned int v5; // ecx
  CStringMap::_TOKEN_VALUE *v6; // rdi
  CStringMap::_TOKEN_VALUE *v7; // rdi
  CStringMap::_TOKEN_VALUE *v8; // rdi
  CStringMap::_TOKEN_VALUE *v9; // rdi
  _QWORD *v10; // rcx

  *(_QWORD *)this = &CTpRequestMessage::`vftable';
  for ( i = 0; i < *((_DWORD *)this + 6); ++i )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 1);
    v4 = 0LL;
    v5 = 0;
    if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 12) <= i )
    {
      v3 = (_QWORD *)*((_QWORD *)this + 4);
      v4 = (_QWORD *)*((_QWORD *)this + 5);
      v5 = *((_DWORD *)this + 12);
    }
    while ( v5 < i )
    {
      if ( !v3 )
        goto LABEL_11;
      v4 = v3;
      v3 = (_QWORD *)v3[1];
      ++v5;
    }
    if ( v3 )
    {
      *((_QWORD *)this + 4) = v3;
      *((_QWORD *)this + 5) = v4;
      *((_DWORD *)this + 12) = v5;
      if ( *v3 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v3)(*v3, 1LL);
    }
LABEL_11:
    ;
  }
  *((_QWORD *)this + 67) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v6 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 68);
    if ( !v6 )
      break;
    *((_QWORD *)this + 68) = *((_QWORD *)v6 + 4);
    if ( v6 == *((CStringMap::_TOKEN_VALUE **)this + 69) )
      *((_QWORD *)this + 69) = 0LL;
    *((_QWORD *)this + 71) = 0LL;
    *((_QWORD *)this + 72) = 0LL;
    *((_DWORD *)this + 146) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v6);
    operator delete(v6, (const struct std::nothrow_t *)0x28);
    --*((_DWORD *)this + 140);
  }
  *((_QWORD *)this + 60) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v7 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 61);
    if ( !v7 )
      break;
    *((_QWORD *)this + 61) = *((_QWORD *)v7 + 4);
    if ( v7 == *((CStringMap::_TOKEN_VALUE **)this + 62) )
      *((_QWORD *)this + 62) = 0LL;
    *((_QWORD *)this + 64) = 0LL;
    *((_QWORD *)this + 65) = 0LL;
    *((_DWORD *)this + 132) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v7);
    operator delete(v7, (const struct std::nothrow_t *)0x28);
    --*((_DWORD *)this + 126);
  }
  *((_QWORD *)this + 53) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v8 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 54);
    if ( !v8 )
      break;
    *((_QWORD *)this + 54) = *((_QWORD *)v8 + 4);
    if ( v8 == *((CStringMap::_TOKEN_VALUE **)this + 55) )
      *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 57) = 0LL;
    *((_QWORD *)this + 58) = 0LL;
    *((_DWORD *)this + 118) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v8);
    operator delete(v8, (const struct std::nothrow_t *)0x28);
    --*((_DWORD *)this + 112);
  }
  *((_QWORD *)this + 46) = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v9 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 47);
    if ( !v9 )
      break;
    *((_QWORD *)this + 47) = *((_QWORD *)v9 + 4);
    if ( v9 == *((CStringMap::_TOKEN_VALUE **)this + 48) )
      *((_QWORD *)this + 48) = 0LL;
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
    *((_DWORD *)this + 104) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v9);
    operator delete(v9, (const struct std::nothrow_t *)0x28);
    --*((_DWORD *)this + 98);
  }
  CString::UnInitialize((CTpRequestMessage *)((char *)this + 344), 1);
  OsInformation::~OsInformation((CTpRequestMessage *)((char *)this + 56));
  while ( 1 )
  {
    v10 = (_QWORD *)*((_QWORD *)this + 1);
    if ( !v10 )
      break;
    *((_QWORD *)this + 1) = v10[1];
    if ( v10 == *((_QWORD **)this + 2) )
      *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = -1;
    operator delete(v10, (const struct std::nothrow_t *)0x10);
    --*((_DWORD *)this + 6);
  }
  *(_QWORD *)this = &CTpMessage::`vftable';
}
