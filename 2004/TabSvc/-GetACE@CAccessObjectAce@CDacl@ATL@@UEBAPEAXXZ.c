/*
 * XREFs of ?GetACE@CAccessObjectAce@CDacl@ATL@@UEBAPEAXXZ @ 0x18001F930
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000D5EE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x18001F558 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001F5CC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

char *__fastcall ATL::CDacl::CAccessObjectAce::GetACE(ATL::CDacl::CAccessObjectAce *this)
{
  char *v1; // rdi
  size_t v3; // rbx
  char *v4; // rax
  char *v5; // rbp
  int v6; // eax
  __int128 *v7; // rax
  int v8; // ecx
  __int128 v9; // xmm0
  __int128 *v10; // rax
  __int128 v11; // xmm0
  DWORD LengthSid; // eax
  errno_t v13; // eax

  v1 = (char *)*((_QWORD *)this + 17);
  if ( !v1 )
  {
    v3 = (*(unsigned int (__fastcall **)(ATL::CDacl::CAccessObjectAce *))(*(_QWORD *)this + 16LL))(this);
    v4 = (char *)malloc(v3);
    v1 = v4;
    if ( !v4 )
      ATL::AtlThrowImpl(-2147024882);
    memset_0(v4, 0, v3);
    *((_WORD *)v1 + 1) = v3;
    v1[1] = *((_BYTE *)this + 132);
    *v1 = (*(__int64 (__fastcall **)(ATL::CDacl::CAccessObjectAce *))(*(_QWORD *)this + 24LL))(this);
    v5 = v1 + 44;
    v6 = *((_DWORD *)this + 32);
    *((_DWORD *)v1 + 2) = 0;
    *((_DWORD *)v1 + 1) = v6;
    v7 = (__int128 *)*((_QWORD *)this + 19);
    if ( v7 )
    {
      v9 = *v7;
      *((_DWORD *)v1 + 2) = 1;
      v8 = 3;
      *(_OWORD *)(v1 + 12) = v9;
    }
    else
    {
      v5 = v1 + 28;
      v8 = 2;
    }
    v10 = (__int128 *)*((_QWORD *)this + 20);
    if ( v10 )
    {
      v11 = *v10;
      if ( *((_QWORD *)this + 19) )
        *(_OWORD *)(v1 + 28) = v11;
      else
        *(_OWORD *)(v1 + 12) = v11;
      *((_DWORD *)v1 + 2) = v8;
    }
    else
    {
      v5 -= 16;
    }
    LengthSid = GetLengthSid((char *)this + 16);
    v13 = memcpy_s(v5, v5 - v1, (char *)this + 16, LengthSid);
    ATL::AtlCrtErrorCheck(v13);
    *((_QWORD *)this + 17) = v1;
  }
  return v1;
}
