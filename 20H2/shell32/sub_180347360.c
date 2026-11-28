/*
 * XREFs of sub_180347360 @ 0x180347360
 * Callers:
 *     sub_180348050 @ 0x180348050 (sub_180348050.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800E0844 @ 0x1800E0844 (sub_1800E0844.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803465D4 @ 0x1803465D4 (sub_1803465D4.c)
 *     sub_180348B60 @ 0x180348B60 (sub_180348B60.c)
 *     sub_18034A920 @ 0x18034A920 (sub_18034A920.c)
 *     sub_18034B190 @ 0x18034B190 (sub_18034B190.c)
 *     sub_18034BB50 @ 0x18034BB50 (sub_18034BB50.c)
 *     sub_18034C36C @ 0x18034C36C (sub_18034C36C.c)
 *     sub_18034DF60 @ 0x18034DF60 (sub_18034DF60.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180347360(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6, __int64 *a7)
{
  __int64 *v10; // r12
  int v11; // r14d
  int v12; // ecx
  int v13; // ecx
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  _QWORD *v16; // rsi
  int v17; // r13d
  int *i; // rdi
  int v19; // eax
  LPVOID v20; // rax
  __int64 v21; // r15
  int v22; // eax
  int v23; // r8d
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned int v26; // r12d
  __int64 *v27; // rbx
  _QWORD *v29; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v30; // [rsp+38h] [rbp-38h]
  int *v31; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v32; // [rsp+48h] [rbp-28h] BYREF
  __int64 v33; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v34; // [rsp+58h] [rbp-18h] BYREF
  int v35; // [rsp+60h] [rbp-10h] BYREF

  v10 = a7;
  v30 = a7;
  *a7 = 0LL;
  v11 = -2147020587;
  if ( !(unsigned int)SHCORE_190(&unk_180601A70) )
  {
    v29 = 0LL;
    v11 = sub_18034DF60(v12, (unsigned int)&v29, a5, a6, 1);
    v14 = v29;
    if ( v11 >= 0 )
    {
      v32 = 0LL;
      v11 = sub_18034DF60(v13, (unsigned int)&v32, a3, a4, 0);
      v16 = v32;
      if ( v11 >= 0 )
      {
        v31 = 0LL;
        v11 = sub_18034BB50(a2, v15, &v31);
        v17 = 0;
        for ( i = v31; v11 >= 0; ++v17 )
        {
          if ( i )
            v19 = *i;
          else
            v19 = 0;
          if ( v17 >= v19 )
            break;
          v20 = sub_180040F50(0x260uLL);
          v34 = v20;
          v21 = v20 ? sub_1803465D4((__int64)v20) : 0LL;
          if ( v21 )
          {
            if ( v14 )
              v22 = *(_DWORD *)v14;
            else
              v22 = 0;
            if ( v16 )
              v23 = *(_DWORD *)v16;
            else
              v23 = 0;
            v11 = sub_18034B190(v21, v16[1], v23, v14[1], v22);
            if ( v11 >= 0 )
            {
              v24 = sub_1800A7B40(i, v17);
              if ( (int)sub_180348B60(v21, v24) >= 0 )
              {
                v33 = 0LL;
                v34 = 0LL;
                v11 = sub_18034C36C(v21, 0LL, &v34, &v33);
                if ( v11 >= 0 )
                {
                  if ( *v10 )
                  {
                    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v33 + 24LL))(v33, &v35);
                    v26 = 0;
                    if ( v11 >= 0 )
                    {
                      v27 = v30;
                      do
                      {
                        if ( (int)v26 >= v35 )
                          break;
                        v34 = 0LL;
                        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v33 + 32LL))(
                                v33,
                                v26,
                                &v34);
                        if ( v11 >= 0 )
                          v11 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v27 + 48LL))(*v27, v34);
                        sub_1800E2310((__int64 *)&v34);
                        ++v26;
                      }
                      while ( v11 >= 0 );
                      v14 = v29;
                    }
                    v10 = v30;
                  }
                  else
                  {
                    v25 = v33;
                    v33 = 0LL;
                    *v10 = v25;
                  }
                }
                sub_1800E2310(&v33);
              }
            }
            sub_18034A920(v21);
          }
          else
          {
            v11 = -2147024882;
          }
        }
        if ( i )
          sub_1800E0844((void **)&v31);
      }
      if ( v16 )
        sub_1800E0844((void **)&v32);
      if ( v11 >= 0 && !*v10 )
        v11 = -2147023728;
    }
    if ( v14 )
      sub_1800E0844((void **)&v29);
  }
  return (unsigned int)v11;
}
