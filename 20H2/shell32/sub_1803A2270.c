/*
 * XREFs of sub_1803A2270 @ 0x1803A2270
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A2270(__int64 a1, int *a2, int a3, const void *a4, int a5)
{
  size_t v8; // r15
  int v10; // esi
  _DWORD *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rbx
  _DWORD *v15; // [rsp+20h] [rbp-38h] BYREF

  v8 = 8LL * a5;
  v10 = sub_1800A6D5C(a1, 64, v8 + 8, &v15);
  if ( v10 >= 0 )
  {
    v11 = v15;
    *v15 = a3;
    v11[1] = a5;
    memcpy(v11 + 2, a4, v8);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
    v12 = sub_1800A0920(*(_QWORD *)(a1 + 56), *a2);
    v13 = v12;
    if ( v12 && (*(_BYTE *)(v12 + 16) & 1) != 0 && *(_DWORD *)(v12 + 64) == a2[1] )
    {
      LocalFree(*(HLOCAL *)(v12 + 48));
      *(_QWORD *)(v13 + 48) = v11;
      v11 = 0LL;
    }
    else
    {
      v10 = -2147467259;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
    LocalFree(v11);
  }
  return (unsigned int)v10;
}
