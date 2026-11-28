/*
 * XREFs of sub_1803A78F0 @ 0x1803A78F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A4C44 @ 0x1803A4C44 (sub_1803A4C44.c)
 *     sub_1803A73C0 @ 0x1803A73C0 (sub_1803A73C0.c)
 *     sub_1803A8470 @ 0x1803A8470 (sub_1803A8470.c)
 */

__int64 __fastcall sub_1803A78F0(__int64 a1, unsigned int a2, HSTRING *a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r14d
  int v8; // ebx
  __int64 v9; // rdi
  unsigned int v10; // eax
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  HSTRING *v13; // r14
  _BYTE v15[4]; // [rsp+30h] [rbp-48h] BYREF
  HRESULT v16; // [rsp+34h] [rbp-44h] BYREF
  RTL_SRWLOCK *v17; // [rsp+38h] [rbp-40h] BYREF

  v16 = 0;
  v3 = 0LL;
  v4 = 0;
  if ( a2 )
  {
    v3 = o_malloc(8LL * a2);
    if ( !v3 )
      return (unsigned int)-2147024882;
    v4 = a2;
  }
  v9 = 0LL;
  if ( v4 )
  {
    while ( 1 )
    {
      v16 = WindowsDuplicateString(*a3, (HSTRING *)(v3 + 8 * v9));
      v8 = v16;
      if ( v16 < 0 )
        break;
      v9 = (unsigned int)(v9 + 1);
      ++a3;
      if ( (unsigned int)v9 >= v4 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    sub_1803A8470(&v17, a1 + 104, &v16);
    v8 = v16;
    if ( v16 >= 0 )
    {
      sub_1803A4C44((__int64)v15);
      v10 = *(_DWORD *)(a1 + 72);
      v8 = 0;
      *(_DWORD *)(a1 + 80) = 0;
      ++*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 72) = v9;
      v9 = v10;
      v11 = *(_QWORD *)(a1 + 88);
      *(_QWORD *)(a1 + 88) = v3;
      v3 = v11;
      *(_DWORD *)(a1 + 76) = v4;
    }
    if ( v17 )
    {
      v12 = v17 + 1;
      if ( LODWORD(v17->Ptr) == 1 )
        LODWORD(v12->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v12);
    }
  }
  if ( v3 )
  {
    if ( (_DWORD)v9 )
    {
      v13 = (HSTRING *)v3;
      do
      {
        WindowsDeleteString(*v13);
        *v13++ = 0LL;
        --v9;
      }
      while ( v9 );
    }
    o_free(v3);
  }
  if ( v8 >= 0 )
    return (unsigned int)sub_1803A73C0();
  return (unsigned int)v8;
}
