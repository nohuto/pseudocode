/*
 * XREFs of ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1801DA3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1801DA3A4 (--1_TOKEN_VALUE@CStringMap@@QEAA@XZ.c)
 */

CTpArgumentSet *__fastcall CTpArgumentSet::`scalar deleting destructor'(CTpArgumentSet *this, char a2)
{
  CStringMap::_TOKEN_VALUE *v4; // rdi

  *(_QWORD *)this = &CTpArgumentSet::`vftable';
  while ( 1 )
  {
    v4 = (CStringMap::_TOKEN_VALUE *)*((_QWORD *)this + 1);
    if ( !v4 )
      break;
    *((_QWORD *)this + 1) = *((_QWORD *)v4 + 4);
    if ( v4 == *((CStringMap::_TOKEN_VALUE **)this + 2) )
      *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = -1;
    CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(v4);
    operator delete(v4, (const struct std::nothrow_t *)0x28);
    --*((_DWORD *)this + 6);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
