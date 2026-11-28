/*
 * XREFs of sub_18003283C @ 0x18003283C
 * Callers:
 *     sub_1800326B4 @ 0x1800326B4 (sub_1800326B4.c)
 * Callees:
 *     sub_1800327A4 @ 0x1800327A4 (sub_1800327A4.c)
 *     sub_180032BB8 @ 0x180032BB8 (sub_180032BB8.c)
 *     sub_180032E6C @ 0x180032E6C (sub_180032E6C.c)
 *     sub_180032F10 @ 0x180032F10 (sub_180032F10.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B20BC @ 0x1800B20BC (sub_1800B20BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18003283C(__int64 a1)
{
  int v1; // ebx
  int v2; // eax
  int **v3; // rdi
  _QWORD *v4; // rbp
  int *v5; // rax
  int v6; // ecx
  int *v7; // rax
  int v8; // edx
  int v9; // edx
  int *v10; // rax
  int v11; // edx
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rax
  LPVOID lpMem; // [rsp+30h] [rbp-58h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+40h] [rbp-48h] BYREF
  BOOL bDaclPresent[2]; // [rsp+48h] [rbp-40h] BYREF
  BOOL bDaclDefaulted; // [rsp+50h] [rbp-38h] BYREF

  v1 = sub_1800327A4(a1, bDaclPresent);
  if ( v1 >= 0 )
  {
    v2 = sub_180032F10(&pSecurityDescriptor);
    v3 = *(int ***)bDaclPresent;
    v1 = v2;
    if ( v2 >= 0 )
    {
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, bDaclPresent, &pDacl, &bDaclDefaulted)
        || (v1 = sub_180036360(), v1 >= 0) )
      {
        v1 = sub_1800327A4((__int64)pDacl, &lpMem);
        if ( v1 >= 0 )
        {
          v4 = lpMem;
          v5 = (int *)*((_QWORD *)lpMem + 1);
          if ( v5 )
            v6 = *v5;
          else
            v6 = 0;
          v7 = v3[1];
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0;
          if ( v8 != v6 || (!*v3 ? (v9 = 0) : (v9 = **v3), v9 || ((v10 = v3[2]) == 0LL ? (v11 = 0) : (v11 = *v10), v11)) )
          {
            v1 = 1;
          }
          else
          {
            v1 = 0;
            v12 = v6;
            v13 = 0LL;
            do
            {
              if ( v13 >= v12 )
                break;
              v1 = 1;
              v14 = sub_1800A7B40(v4[1], v13);
              LOBYTE(v15) = -1;
              v16 = v14;
              v18 = sub_1800B20BC(v17, v3 + 1, *(_QWORD *)(v14 + 8), v15, 0LL);
              if ( v18 )
                v1 = (unsigned __int8)sub_180032BB8(v16, v18) == 0;
              ++v13;
            }
            while ( !v1 );
          }
          sub_180032E6C(v4);
          sub_180111ECC(v4);
        }
      }
      LocalFree(pSecurityDescriptor);
    }
    if ( v3 )
    {
      sub_180032E6C(v3);
      sub_180111ECC(v3);
    }
  }
  return (unsigned int)v1;
}
