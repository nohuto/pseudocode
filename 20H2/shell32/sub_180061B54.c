/*
 * XREFs of sub_180061B54 @ 0x180061B54
 * Callers:
 *     sub_180061828 @ 0x180061828 (sub_180061828.c)
 *     sub_180061860 @ 0x180061860 (sub_180061860.c)
 * Callees:
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_180061B54(__int64 *a1, unsigned __int64 a2)
{
  SIZE_T v3; // rdi
  HANDLE ProcessHeap; // rax
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  void (__fastcall *v9)(HANDLE, char *); // rbp
  char *v10; // rsi
  HANDLE v11; // rax
  __int64 v12; // r14
  size_t v13; // rbp
  __int64 v14; // rcx
  __int64 v16; // rcx

  if ( a1[2] - *a1 >= a2 )
    return 1;
  v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  ProcessHeap = GetProcessHeap();
  v5 = (char *)HeapAlloc(ProcessHeap, 0, v3);
  v9 = (void (__fastcall *)(HANDLE, char *))qword_1806D9EA0;
  v10 = v5;
  if ( qword_1806D9EA0 )
  {
    v11 = GetProcessHeap();
    v9(v11, v10);
  }
  if ( v10 )
  {
    v12 = *a1;
    v13 = a1[1] - *a1;
    if ( v13 )
    {
      if ( !v12 || v3 < v13 )
      {
        memset(v10, 0, v3);
        if ( v12 )
        {
          if ( v3 >= v13 )
            goto LABEL_6;
          *(_DWORD *)o__errno(v16, v6, v7) = 34;
        }
        else
        {
          *(_DWORD *)o__errno(v16, v6, v7) = 22;
        }
        o__invalid_parameter_noinfo();
        goto LABEL_6;
      }
      memcpy(v10, (const void *)*a1, v13);
    }
LABEL_6:
    v14 = a1[3];
    a1[3] = (__int64)v10;
    if ( v14 )
      sub_1800BB90C(v14, v6, v7, v8);
    *a1 = (__int64)v10;
    a1[1] = (__int64)&v10[v13];
    a1[2] = (__int64)&v10[v3];
    return 1;
  }
  return 0;
}
