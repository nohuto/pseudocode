/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x1800FF210
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, unsigned int a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r12
  _QWORD *v7; // r15
  size_t v8; // r14
  __int64 v9; // rax
  void *v10; // rbp
  size_t v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  __int64 v14; // rax
  _QWORD *v15; // r9
  signed __int64 v16; // r8
  int v17; // eax
  size_t v19; // rcx
  void *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    return -1LL;
  if ( a2 == -1 )
    return 0LL;
  v4 = std::streambuf::pptr(a1);
  v5 = std::streambuf::epptr(a1);
  v6 = v5;
  if ( v4 && v4 < v5 )
  {
    *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
    *(_QWORD *)(a1 + 104) = v4 + 1;
    return a2;
  }
  v7 = 0LL;
  v8 = 0LL;
  v9 = std::streambuf::eback(a1);
  v10 = (void *)v9;
  if ( !v4 || (v8 = v6 - v9, v6 - v9 < 0x20) )
  {
    v11 = 32LL;
LABEL_6:
    v7 = operator new(v11);
    goto LABEL_7;
  }
  if ( v8 >= 0x3FFFFFFF )
  {
    v11 = 0x7FFFFFFFLL;
    if ( v8 >= 0x7FFFFFFF )
      return -1LL;
    goto LABEL_17;
  }
  v11 = 2 * v8;
  if ( 2 * v8 >= 0x1000 )
  {
LABEL_17:
    v19 = v11 + 39;
    if ( v11 + 39 < v11 )
      v19 = -1LL;
    v20 = operator new(v19);
    if ( !v20 )
    {
      _o__invalid_parameter_noinfo_noreturn(v22, v21);
      __debugbreak();
      JUMPOUT(0x1800FF41DLL);
    }
    v7 = (_QWORD *)(((unsigned __int64)v20 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v7 - 1) = v20;
    goto LABEL_7;
  }
  if ( v11 )
    goto LABEL_6;
LABEL_7:
  memcpy_0(v7, v10, v8);
  *(_QWORD *)(a1 + 104) = (char *)v7 + v8 + 1;
  std::streambuf::setp(a1, v7, (char *)v7 + v8, (char *)v7 + v11);
  v12 = a1;
  if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
  {
    v15 = v7;
    v16 = 0LL;
  }
  else
  {
    v13 = *(_QWORD **)(a1 + 104);
    v14 = std::streambuf::gptr(a1);
    v15 = v13;
    v12 = a1;
    v16 = (char *)v7 - (_BYTE *)v10 + v14;
  }
  std::streambuf::setg(v12, v7, v16, v15);
  v17 = *(_DWORD *)(a1 + 112);
  if ( (v17 & 1) != 0 )
  {
    std::_Deallocate<16,0>((char *)v10, (const struct std::nothrow_t *)v8);
    v17 = *(_DWORD *)(a1 + 112);
  }
  *(_DWORD *)(a1 + 112) = v17 | 1;
  *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
  return a2;
}
