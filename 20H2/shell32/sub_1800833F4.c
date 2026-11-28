/*
 * XREFs of sub_1800833F4 @ 0x1800833F4
 * Callers:
 *     sub_1800833C8 @ 0x1800833C8 (sub_1800833C8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800833F4(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v2 = *(void **)(a1 + 64);
  if ( v2 )
    CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 48);
  if ( v3 )
    CoTaskMemFree(v3);
  v4 = *(void **)(a1 + 40);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = *(void **)(a1 + 32);
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = *(void **)(a1 + 24);
  if ( v6 )
    CoTaskMemFree(v6);
  v7 = *(void **)(a1 + 16);
  if ( v7 )
    CoTaskMemFree(v7);
  v8 = *(void **)(a1 + 8);
  if ( v8 )
    CoTaskMemFree(v8);
  if ( *(_QWORD *)a1 )
    CoTaskMemFree(*(LPVOID *)a1);
}
