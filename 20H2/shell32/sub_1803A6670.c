/*
 * XREFs of sub_1803A6670 @ 0x1803A6670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112360 @ 0x180112360 (sub_180112360.c)
 *     sub_1803A67E8 @ 0x1803A67E8 (sub_1803A67E8.c)
 *     sub_1803A73E0 @ 0x1803A73E0 (sub_1803A73E0.c)
 */

__int64 __fastcall sub_1803A6670(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  HSTRING *v8; // r14
  __int64 v9; // rsi
  RTL_SRWLOCK *v10; // rcx
  HRESULT v11; // edi
  __int64 i; // rbp
  HSTRING *v13; // rbx
  int v15; // [rsp+30h] [rbp-68h] BYREF
  RTL_SRWLOCK *v16; // [rsp+38h] [rbp-60h] BYREF

  *a3 = 0;
  *a4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  sub_1803A73E0(&v16, a1 + 104, &v15);
  v11 = v15;
  if ( v15 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 80) )
    {
      v8 = (HSTRING *)sub_180112360(saturated_mul(*(unsigned int *)(a1 + 72), 8uLL));
      if ( v8 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 72); i = (unsigned int)(i + 1) )
        {
          v11 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 88) + 8 * i), &v8[i]);
          if ( v11 < 0 )
            break;
          v9 = (unsigned int)(v9 + 1);
        }
      }
      else
      {
        v11 = -2147024882;
      }
    }
    else
    {
      v11 = sub_1803A67E8(v10, *(_QWORD *)(a1 + 88), *(unsigned int *)(a1 + 72), a2, a3, a4);
    }
  }
  if ( v16 )
  {
    v10 = v16 + 1;
    if ( LODWORD(v16->Ptr) == 1 )
      --LODWORD(v10->Ptr);
    else
      ReleaseSRWLockShared(v10);
  }
  if ( v11 >= 0 )
  {
    if ( !(_DWORD)v9 )
      goto LABEL_19;
    v11 = sub_1803A67E8(v10, v8, (unsigned int)v9, a2, a3, a4);
  }
  if ( (_DWORD)v9 )
  {
    v13 = v8;
    do
    {
      WindowsDeleteString(*v13);
      *v13++ = 0LL;
      --v9;
    }
    while ( v9 );
  }
LABEL_19:
  sub_1800687A0(v8);
  return (unsigned int)v11;
}
