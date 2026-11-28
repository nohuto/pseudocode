/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x180050750
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, unsigned int a2)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  size_t v8; // rbp
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  char *v12; // rsi
  _BYTE *v13; // rax
  _BYTE *v14; // r15
  char *v15; // r12
  char *v16; // rdx
  __int64 v17; // rcx
  char *v18; // r9
  char *v19; // r8
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  int v24; // eax

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == -1 )
      return 0LL;
    if ( (*(_BYTE *)(a1 + 112) & 8) != 0
      && ((__int64 (*)(void))std::streambuf::pptr)()
      && (unsigned __int64)std::streambuf::pptr(a1) < *(_QWORD *)(a1 + 104) )
    {
      v5 = std::streambuf::epptr(a1);
      v6 = std::streambuf::pbase(a1);
      std::streambuf::setp(a1, v6, *(_QWORD *)(a1 + 104), v5);
    }
    if ( std::streambuf::pptr(a1) )
    {
      v7 = std::streambuf::epptr(a1);
      if ( std::streambuf::pptr(a1) < v7 )
        goto LABEL_10;
    }
    if ( std::streambuf::pptr(a1) )
    {
      v9 = std::streambuf::eback(a1);
      v8 = std::streambuf::epptr(a1) - v9;
    }
    else
    {
      v8 = 0LL;
    }
    v10 = 32LL;
    if ( v8 >> 1 < 0x20 || (v10 = v8 >> 1) != 0 )
    {
      do
      {
        if ( 0x7FFFFFFF - v10 >= v8 )
          break;
        v10 >>= 1;
      }
      while ( v10 );
    }
    if ( v10 )
    {
      v11 = v10 + v8;
      v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10 + v8);
      v13 = (_BYTE *)std::streambuf::eback(a1);
      v14 = v13;
      if ( v8 )
        memcpy_0(v12, v13, v8);
      v15 = &v12[v11];
      if ( v8 )
      {
        *(_QWORD *)(a1 + 104) += v12 - v14;
        v20 = std::streambuf::pptr(a1) + v12 - v14;
        v21 = std::streambuf::pbase(a1);
        std::streambuf::setp(a1, v21 + v12 - v14, v20, v15);
        v17 = a1;
        if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
        {
          v18 = v12;
          v19 = 0LL;
        }
        else
        {
          v22 = std::streambuf::pptr(a1);
          v23 = std::streambuf::gptr(a1);
          v18 = (char *)(v22 + 1);
          v17 = a1;
          v19 = (char *)(v23 + v12 - v14);
        }
        v16 = v12;
      }
      else
      {
        *(_QWORD *)(a1 + 104) = v12;
        std::streambuf::setp(a1, v12, &v12[v11]);
        v16 = v12;
        v17 = a1;
        if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
        {
          v18 = v12;
          v19 = 0LL;
        }
        else
        {
          v18 = v12 + 1;
          v19 = v12;
        }
      }
      std::streambuf::setg(v17, v16, v19, v18);
      v24 = *(_DWORD *)(a1 + 112);
      if ( (v24 & 1) != 0 )
      {
        std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)v8);
        v24 = *(_DWORD *)(a1 + 112);
      }
      *(_DWORD *)(a1 + 112) = v24 | 1;
LABEL_10:
      *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
      return a2;
    }
  }
  return 0xFFFFFFFFLL;
}
