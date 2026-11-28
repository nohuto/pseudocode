/*
 * XREFs of NtfsPrepareBitmapCacheForKSR @ 0x1C023632C
 * Callers:
 *     NtfsPnpCallbackRoutineForKSR @ 0x1C0236290 (NtfsPnpCallbackRoutineForKSR.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 */

void __fastcall NtfsPrepareBitmapCacheForKSR(_QWORD *a1)
{
  _BYTE *v2; // rdi
  struct _MDL *v3; // r14
  int v4; // ebx
  __int64 v5; // rax
  int v6; // ecx
  unsigned int v7; // r12d
  int v8; // esi
  __int64 v9; // rax
  int v10; // ecx
  char *Pool; // rax
  char *v12; // r13
  char *v13; // rcx
  __int64 v14; // rax
  __int16 v15; // ax
  char *v16; // rax
  __int64 v17; // rcx
  __int16 v18; // cx
  struct _MDL *Mdl; // rax
  __int64 v20; // r8
  _BYTE *v21; // rax
  ULONG v22; // [rsp+34h] [rbp-B4h] BYREF
  ULONG Length; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE *v25; // [rsp+48h] [rbp-A0h]
  char *v26; // [rsp+50h] [rbp-98h]
  struct _MDL *v27; // [rsp+58h] [rbp-90h]
  _QWORD *v28; // [rsp+60h] [rbp-88h]
  _BYTE v29[64]; // [rsp+70h] [rbp-78h] BYREF

  v28 = a1;
  v24 = 0LL;
  v2 = 0LL;
  v25 = 0LL;
  v22 = 0;
  v26 = 0LL;
  v3 = 0LL;
  v27 = 0LL;
  v4 = KsrEnumeratePersistedMemory(&unk_1C0071DA0, NtfsGetBlockIdForKSR, &v24);
  if ( v4 >= 0 && v24 )
    return;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1[9] + 8LL), 1u);
  v5 = a1[67];
  if ( v5 && (v6 = *(unsigned __int16 *)(v5 + 150), (_WORD)v6) )
  {
    v7 = 16 * (v6 + 1);
    v8 = 32;
  }
  else
  {
    v8 = 32;
    v7 = 32;
  }
  v9 = a1[66];
  if ( v9 )
  {
    v10 = *(unsigned __int16 *)(v9 + 150);
    if ( (_WORD)v10 )
      v8 = 16 * (v10 + 1);
  }
  Length = (v8 + v7 + 4143) & 0xFFFFF000;
  Pool = (char *)ExAllocatePool((POOL_TYPE)512, Length);
  v12 = Pool;
  v26 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 0;
    v13 = Pool + 48;
    *((_QWORD *)Pool + 6) = 2LL;
    *((_DWORD *)Pool + 14) = v7;
    v14 = a1[67];
    if ( v14 )
    {
      v15 = *(_WORD *)(v14 + 150);
      if ( v15 )
        *((_WORD *)v13 + 2) = v15;
    }
    v16 = &v13[v7];
    *(_QWORD *)v16 = 1LL;
    *((_DWORD *)v16 + 2) = v8;
    v17 = a1[66];
    if ( v17 )
    {
      v18 = *(_WORD *)(v17 + 150);
      if ( v18 )
        *((_WORD *)v16 + 2) = v18;
    }
    Mdl = IoAllocateMdl(v12, Length, 0, 0, 0LL);
    v3 = Mdl;
    v27 = Mdl;
    if ( !Mdl )
      goto LABEL_18;
    MmBuildMdlForNonPagedPool(Mdl);
    v4 = KsrMdlToMemoryRuns(v3, v29, 8LL, &v22);
    if ( (int)(v4 + 0x80000000) >= 0 && v4 != -2147483643 )
      goto LABEL_27;
    v20 = v22;
    if ( v22 <= 8 )
    {
      v2 = v29;
      v25 = v29;
    }
    else
    {
      Length = 0;
      v21 = ExAllocatePool((POOL_TYPE)512, 8LL * v22);
      v2 = v21;
      v25 = v21;
      if ( !v21 )
      {
LABEL_18:
        v4 = -1073741670;
        goto LABEL_27;
      }
      v4 = KsrMdlToMemoryRuns(v3, v21, v22, &Length);
      if ( v4 < 0 )
        goto LABEL_27;
      v20 = Length;
      v22 = Length;
    }
    v4 = KsrPersistMemory(&unk_1C0071DA0, v2, v20, &v24);
  }
LABEL_27:
  if ( v3 )
    IoFreeMdl(v3);
  if ( v2 && v2 != v29 )
    ExFreePoolWithTag(v2, 0);
  if ( v4 < 0 )
  {
    if ( v12 )
      ExFreePoolWithTag(v12, 0);
  }
  else
  {
    a1[68] = v12;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1[9] + 8LL));
}
