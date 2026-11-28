/*
 * XREFs of ?_EnsureIntValueInStream@@YAJPEAUIStream@@H@Z @ 0x180539A6C
 * Callers:
 *     ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z @ 0x1805399C0 (-WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _EnsureIntValueInStream(struct IStream *a1, int a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  __int64 result; // rax
  struct IStreamVtbl *v5; // rax
  int v6[6]; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = a2;
  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  v6[0] = 180;
  result = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))lpVtbl->Seek)(a1, 0LL, 1LL, &v9);
  if ( (int)result >= 0 )
  {
    v5 = a1->lpVtbl;
    v8 = 0;
    result = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, int *))v5->Read)(a1, &v7, 4LL, &v8);
    if ( (int)result < 0 )
      goto LABEL_6;
    if ( v8 == 4 )
      return result;
    if ( v8 )
      result = ((__int64 (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, v9, 0LL, 0LL);
    else
LABEL_6:
      result = 0LL;
    if ( (int)result >= 0 )
      return ((__int64 (__fastcall *)(struct IStream *, int *, __int64))a1->lpVtbl->Write)(a1, v6, 4LL);
  }
  return result;
}
