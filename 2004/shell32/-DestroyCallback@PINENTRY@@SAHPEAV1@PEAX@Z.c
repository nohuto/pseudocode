/*
 * XREFs of ?DestroyCallback@PINENTRY@@SAHPEAV1@PEAX@Z @ 0x180018A70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PINENTRY::DestroyCallback(LPVOID *p, void *pData)
{
  LPVOID v3; // rcx

  CoTaskMemFree(*p);
  *((_DWORD *)p + 6) = 0;
  v3 = p[1];
  p[1] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
