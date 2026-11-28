/*
 * XREFs of ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x180099EE8
 * Callers:
 *     ATL_DllMain @ 0x180092660 (ATL_DllMain.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleTerm(struct ATL::_ATL_MODULE *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  HANDLE v3; // rcx
  __int64 v5; // rcx
  void (__fastcall *v6)(_QWORD); // rax
  __int64 v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbx
  void *v11; // rcx
  _OWORD Buf2[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  v1 = (_QWORD *)qword_1806D7E00;
  if ( qword_1806D7E00 )
  {
    while ( *v1 )
    {
      v5 = v1[4];
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      v6 = (void (__fastcall *)(_QWORD))v1[8];
      v1[4] = 0LL;
      v6(0LL);
      v7 = 72LL;
      if ( _Module == 176 )
        v7 = 56LL;
      v1 = (_QWORD *)((char *)v1 + v7);
    }
  }
  v13 = 0LL;
  memset(Buf2, 0, sizeof(Buf2));
  if ( memcmp_0(&Buf1, Buf2, 0x28uLL) )
    DeleteCriticalSection(&Buf1);
  if ( memcmp_0(&stru_1806D7E40, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_1806D7E40);
  if ( memcmp_0(&stru_1806D7E68, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_1806D7E68);
  v2 = qword_1806D7EC8;
  if ( qword_1806D7EC8 )
  {
    do
    {
      ((void (__fastcall *)(_QWORD))*v2)(v2[1]);
      v8 = (_QWORD *)v2[2];
      CZeroInitNew::operator delete(v2, (const struct std::nothrow_t *)0x18);
      v2 = v8;
    }
    while ( v8 );
  }
  v3 = hHeap;
  if ( hHeap && byte_1806D7EA0 )
  {
    v9 = qword_1806D7EB8;
    if ( qword_1806D7EB8 )
    {
      v10 = 0LL;
      do
      {
        v11 = *(void **)(v9 + 8 * v10);
        if ( v11 )
        {
          HeapDestroy(v11);
          v9 = qword_1806D7EB8;
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 <= dword_1806D7EB0 );
      v3 = hHeap;
    }
    HeapDestroy(v3);
  }
  return 0LL;
}
