/*
 * XREFs of ?GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ @ 0x18000B6E0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000D0CE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D0F0 (_guard_dispatch_icall_nop.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001D568 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

_WORD *__fastcall ATL::CDacl::CAccessAce::GetACE(ATL::CDacl::CAccessAce *this)
{
  _WORD *v1; // rbx
  size_t v3; // rdi
  _WORD *v4; // rax
  DWORD LengthSid; // eax
  errno_t v6; // eax

  v1 = (_WORD *)*((_QWORD *)this + 17);
  if ( !v1 )
  {
    v3 = (*(unsigned int (__fastcall **)(ATL::CDacl::CAccessAce *))(*(_QWORD *)this + 16LL))(this);
    v4 = malloc(v3);
    v1 = v4;
    if ( v4 )
    {
      memset_0(v4, 0, (unsigned int)v3);
      v1[1] = v3;
      *((_BYTE *)v1 + 1) = *((_BYTE *)this + 132);
      *(_BYTE *)v1 = (*(__int64 (__fastcall **)(ATL::CDacl::CAccessAce *))(*(_QWORD *)this + 24LL))(this);
      *((_DWORD *)v1 + 1) = *((_DWORD *)this + 32);
      LengthSid = GetLengthSid((char *)this + 16);
      v6 = memcpy_s(v1 + 4, v3 - 8, (char *)this + 16, LengthSid);
      if ( !v6 )
      {
LABEL_4:
        *((_QWORD *)this + 17) = v1;
        return v1;
      }
      if ( v6 != 12 )
      {
        if ( v6 == 22 || v6 == 34 )
          ATL::AtlThrowImpl(-2147024809);
        if ( v6 != 80 )
          ATL::AtlThrowImpl(-2147467259);
        goto LABEL_4;
      }
    }
    ATL::AtlThrowImpl(-2147024882);
  }
  return v1;
}
