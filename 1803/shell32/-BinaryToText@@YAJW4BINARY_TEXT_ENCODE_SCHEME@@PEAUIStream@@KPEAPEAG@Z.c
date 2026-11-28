/*
 * XREFs of ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x1801D1A78
 * Callers:
 *     SerializeLinkToText @ 0x1801D1FE8 (SerializeLinkToText.c)
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x1802F69BC (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180098F9C (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BinaryToText(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // r15d
  signed int v5; // ebx
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned int v8; // edx
  unsigned int v9; // eax
  _WORD *v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // r12
  int v13; // ebp
  unsigned int v14; // r14d
  unsigned __int8 *v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // esi
  char v19; // al
  HLOCAL v20; // r12
  _QWORD *v21; // r13
  HLOCAL hMem; // [rsp+38h] [rbp-260h] BYREF
  _QWORD *v25; // [rsp+40h] [rbp-258h]
  int v26; // [rsp+48h] [rbp-250h] BYREF
  _BYTE v27[512]; // [rsp+50h] [rbp-248h] BYREF

  v25 = a4;
  v4 = a3;
  v5 = -2147024809;
  if ( a2 && a4 )
  {
    *a4 = 0LL;
    v6 = 0xFFFFFFFFLL;
    v7 = 8LL * a3;
    v8 = 0;
    if ( v7 <= 0xFFFFFFFF )
      v6 = (unsigned int)v7;
    v5 = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v7 <= 0xFFFFFFFF )
    {
      v9 = v6 + 4;
      v8 = -1;
      if ( (int)v6 + 4 >= (unsigned int)v6 )
        v8 = v6 + 4;
      v5 = v9 < (unsigned int)v6 ? 0x80070216 : 0;
      if ( v9 >= (unsigned int)v6 )
        v8 = v8 / 6 + 1;
    }
    if ( v5 >= 0 )
    {
      v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v6, 64, v8, &hMem);
      if ( v5 >= 0 )
      {
        v10 = hMem;
        v11 = 0;
        v12 = a2;
        v13 = 0;
        do
        {
          if ( !v4 )
            break;
          v14 = v4;
          if ( v4 > 0x200 )
            v14 = 512;
          v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(v12, v27, v14, &v26);
          if ( v5 >= 0 )
          {
            if ( v14 == v26 )
            {
              v15 = v27;
              v16 = v14;
              do
              {
                v17 = *v15 << v13;
                v13 += 2;
                v18 = v17 | v11;
                LOBYTE(v17) = v18;
                v11 = v18 >> 6;
                *v10++ = aAbcdefghijklmn_0[v17 & 0x3F];
                if ( v13 >= 6 )
                {
                  v19 = v11;
                  v11 >>= 6;
                  *v10++ = aAbcdefghijklmn_0[v19 & 0x3F];
                  v13 -= 6;
                }
                ++v15;
                --v16;
              }
              while ( v16 );
              v12 = a2;
            }
            else
            {
              v5 = -2147467259;
            }
          }
          v4 -= v14;
        }
        while ( v5 >= 0 );
        v20 = hMem;
        v21 = v25;
        if ( v5 < 0 )
        {
          LocalFree(hMem);
        }
        else
        {
          if ( v13 )
            *v10++ = aAbcdefghijklmn_0[v11 & 0x3F];
          *v10 = 0;
          *v21 = v20;
        }
      }
    }
  }
  return (unsigned int)v5;
}
