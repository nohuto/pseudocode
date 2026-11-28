/*
 * XREFs of ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x180092578
 * Callers:
 *     ATL_DllMain @ 0x180089DD0 (ATL_DllMain.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcmp_0 @ 0x180118F83 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  _BYTE Buf2[40]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (_QWORD *)qword_18067DF30;
  if ( qword_18067DF30 )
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
  memset_0(Buf2, 0, sizeof(Buf2));
  if ( memcmp_0(&Buf1, Buf2, 0x28uLL) )
    DeleteCriticalSection(&Buf1);
  if ( memcmp_0(&stru_18067DF70, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_18067DF70);
  if ( memcmp_0(&stru_18067DF98, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_18067DF98);
  v2 = qword_18067DFF8;
  if ( qword_18067DFF8 )
  {
    do
    {
      ((void (__fastcall *)(_QWORD))*v2)(v2[1]);
      v8 = (_QWORD *)v2[2];
      operator delete(v2, 0x18uLL);
      v2 = v8;
    }
    while ( v8 );
  }
  v3 = hHeap;
  if ( hHeap && byte_18067DFD0 )
  {
    v9 = qword_18067DFE8;
    if ( qword_18067DFE8 )
    {
      v10 = 0LL;
      do
      {
        v11 = *(void **)(v9 + 8 * v10);
        if ( v11 )
        {
          HeapDestroy(v11);
          v9 = qword_18067DFE8;
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 <= dword_18067DFE0 );
      v3 = hHeap;
    }
    HeapDestroy(v3);
  }
  return 0LL;
}
