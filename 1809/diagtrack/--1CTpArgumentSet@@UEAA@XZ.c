/*
 * XREFs of ??1CTpArgumentSet@@UEAA@XZ @ 0x1801DA338
 * Callers:
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$2 @ 0x18016FA53 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801DA3A4 (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 */

void __fastcall CTpArgumentSet::~CTpArgumentSet(CTpArgumentSet *this)
{
  CStringMap::_TOKEN_VALUE *v2; // rdi

  *(_QWORD *)this = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v2 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 1);
    if ( !v2 )
      break;
    *((_QWORD *)this + 1) = *((_QWORD *)v2 + 4);
    if ( v2 == *((CStringMap::_TOKEN_VALUE **)this + 2) )
      *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v2);
    operator delete(v2, (const struct std::nothrow_t *)0x28);
    --*((_DWORD *)this + 6);
  }
}
