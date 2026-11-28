/*
 * XREFs of sub_180348B60 @ 0x180348B60
 * Callers:
 *     sub_180347360 @ 0x180347360 (sub_180347360.c)
 *     sub_180347900 @ 0x180347900 (sub_180347900.c)
 *     sub_18034AD10 @ 0x18034AD10 (sub_18034AD10.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800E0844 @ 0x1800E0844 (sub_1800E0844.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18034BB50 @ 0x18034BB50 (sub_18034BB50.c)
 *     sub_18034BDDC @ 0x18034BDDC (sub_18034BDDC.c)
 *     sub_18034DD88 @ 0x18034DD88 (sub_18034DD88.c)
 *     sub_18034E214 @ 0x18034E214 (sub_18034E214.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180348B60(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int ObjectProperties; // edi
  int v5; // r14d
  __int64 Property; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const WCHAR **v9; // r13
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r9
  BOOL v12; // ebx
  __int64 v13; // rdx
  int v14; // r12d
  int *v15; // rbx
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  const WCHAR *v20; // r8
  __int64 v22; // [rsp+28h] [rbp-A9h]
  int *v23; // [rsp+48h] [rbp-89h] BYREF
  __int64 v24; // [rsp+50h] [rbp-81h] BYREF
  __int64 v25; // [rsp+58h] [rbp-79h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-71h]
  __int64 v27; // [rsp+68h] [rbp-69h]
  GUID rguid; // [rsp+70h] [rbp-61h] BYREF
  __int128 v29; // [rsp+80h] [rbp-51h]
  int v30; // [rsp+90h] [rbp-41h]
  int v31; // [rsp+94h] [rbp-3Dh]
  __int64 v32; // [rsp+98h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+A8h] [rbp-29h] BYREF

  v3 = a1 + 48;
  ObjectProperties = sub_180055790((_WORD *)(a1 + 48), 260LL, a2);
  v5 = 0;
  if ( ObjectProperties >= 0 )
  {
    rguid = stru_180602260;
    v29 = xmmword_18062FCD8;
    v30 = 2;
    v31 = 0;
    v32 = 0LL;
    ObjectProperties = DevGetObjectProperties(1LL, v3, 0LL);
    if ( ObjectProperties >= 0 )
    {
      Property = DevFindProperty(&xmmword_18062FCD8, 0LL, 0LL, v26);
      if ( Property && *(_DWORD *)(Property + 32) == 13 )
        rguid = *(GUID *)*(_QWORD *)(Property + 40);
      else
        ObjectProperties = -2147418113;
      DevFreeObjectProperties(v26);
      if ( ObjectProperties >= 0 )
      {
        StringFromGUID2(&rguid, sz, 39);
        v9 = (const WCHAR **)(a1 + 584);
        v10 = -1LL;
        v11 = -1LL;
        do
          ++v11;
        while ( sz[v11] );
        ObjectProperties = sub_180062A10(v8, v7, sz, v11, v27, (char **)(a1 + 584));
        if ( ObjectProperties >= 0 && (int)sub_18034E214(a1, v3) < 0 )
        {
          ObjectProperties = sub_18034DD88(a1, v3);
          v12 = ObjectProperties >= 0;
          if ( (int)sub_18034BDDC(a1, *v9, &v24, &v25) >= 0 )
          {
            ObjectProperties = 0;
            v14 = 0;
            if ( !v12 )
            {
              v23 = 0LL;
              ObjectProperties = sub_18034BB50(&rguid, v13, &v23);
              v15 = v23;
              if ( ObjectProperties >= 0 )
              {
                while ( 1 )
                {
                  v16 = v15 ? *v15 : 0;
                  if ( v5 >= v16 )
                    break;
                  v17 = sub_1800A7B40(v15, v5);
                  if ( (int)sub_18034DD88(a1, v17) >= 0 )
                  {
                    v14 = 1;
                    break;
                  }
                  ++v5;
                }
              }
              if ( v15 )
                sub_1800E0844((void **)&v23);
              if ( ObjectProperties >= 0 )
              {
                if ( v14 )
                {
                  ObjectProperties = -2147023728;
                }
                else
                {
                  *(_DWORD *)(a1 + 576) = 1;
                  CoTaskMemFree(*(LPVOID *)(a1 + 16));
                  v20 = *v9;
                  do
                    ++v10;
                  while ( v20[v10] );
                  ObjectProperties = sub_180062A10(v19, v18, v20, v10, v22, (char **)(a1 + 16));
                }
              }
            }
            CoTaskMemFree(*(LPVOID *)(a1 + 24));
            *(_QWORD *)(a1 + 24) = v24;
            CoTaskMemFree(*(LPVOID *)(a1 + 32));
            *(_QWORD *)(a1 + 32) = v25;
          }
        }
      }
    }
  }
  return (unsigned int)ObjectProperties;
}
