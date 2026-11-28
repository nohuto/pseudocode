/*
 * XREFs of ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x1400490A8
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140040DC0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x140049034 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 * Callees:
 *     ?WLMemSize@@YAKPEBX@Z @ 0x140052230 (-WLMemSize@@YAKPEBX@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall NotifySetEnvironmentVariableUnicode(unsigned __int16 **a1, WCHAR *a2, struct _UNICODE_STRING *a3)
{
  WCHAR *v3; // r13
  __int64 v4; // r9
  __int64 v8; // rax
  int v9; // ecx
  WCHAR *v10; // rax
  _WORD *v11; // r12
  PWCH Buffer; // r14
  _WORD *v13; // rdi
  WCHAR *v14; // rsi
  USHORT v15; // bx
  WCHAR *v16; // rcx
  WCHAR v17; // ax
  LONG v18; // eax
  WCHAR *v19; // rdi
  PWCH v21; // rcx
  PWCH v22; // rdx
  size_t v23; // r8
  unsigned __int64 v24; // rcx
  unsigned int v25; // eax
  unsigned __int64 Length; // rdx
  unsigned __int64 v27; // rcx
  char *v28; // rbx
  unsigned __int64 v29; // rcx
  unsigned __int16 **v30; // r13
  WCHAR *v31; // rbx
  PWCH v32; // rdi
  unsigned int v34; // eax
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rdx
  __int64 v37; // r10
  unsigned __int64 v38; // r9
  char *v39; // rsi
  __int64 v40; // rbx
  char *v41; // rbx
  char *v42; // rbx
  char *v43; // rbx
  unsigned __int64 v44; // rax
  WCHAR *v45; // rbx
  char *v46; // [rsp+20h] [rbp-30h]
  UNICODE_STRING String1; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING String2; // [rsp+40h] [rbp-10h] BYREF
  void *Src; // [rsp+A8h] [rbp+58h] BYREF

  v3 = 0LL;
  v4 = -1LL;
  *(_QWORD *)&String2.Length = 0LL;
  String2.Buffer = 0LL;
  do
    ++v4;
  while ( a2[v4] );
  if ( !v4 )
    return 87LL;
  v8 = a3 ? a3->Length : 0LL;
  if ( (unsigned __int64)(v8 + 2 * (v4 + 2)) >= 0x10000 )
    return 87LL;
  v9 = v4 - 1;
  v10 = a2;
  if ( (_DWORD)v4 != 1 )
  {
    do
    {
      if ( *++v10 == 61 )
        return 87LL;
    }
    while ( --v9 );
  }
  v11 = *a1;
  String1.Length = 2 * v4;
  Buffer = 0LL;
  String1.Buffer = a2;
  String1.MaximumLength = 2 * v4 + 2;
  v13 = 0LL;
  Src = v11;
  if ( !v11 )
    return 0LL;
  v14 = v11;
  if ( !*v11 )
    goto LABEL_45;
  v15 = 0;
  while ( 1 )
  {
    v16 = v14;
    *(_DWORD *)&String2.Length = 0;
    String2.Buffer = v14;
    v17 = *v14;
    if ( *v14 )
    {
      while ( v17 != 61 || v14 == v16 )
      {
        v17 = *++v14;
        if ( !*v14 )
          goto LABEL_24;
      }
      String2.Length = 2 * (v14 - v16);
      ++v14;
      String2.MaximumLength = String2.Length + 2;
      v3 = v14;
      while ( *v14 )
        ++v14;
      v15 = 2 * (v14 - v3);
    }
LABEL_24:
    ++v14;
    v18 = RtlCompareUnicodeString(&String1, &String2, 1u);
    if ( !v18 )
      break;
    if ( v18 < 0 && !Buffer )
      Buffer = String2.Buffer;
    if ( !*v14 )
      goto LABEL_45;
  }
  v19 = v14;
  while ( *v19 )
  {
    while ( *v19++ )
      ;
  }
  v13 = v19 + 1;
  if ( !a3 )
  {
    v21 = String2.Buffer;
    v22 = v14;
    v23 = 2 * (unsigned int)(v13 - v14);
LABEL_44:
    memmove(v21, v22, v23);
LABEL_45:
    v30 = a1;
    goto LABEL_46;
  }
  if ( a3->Length <= v15 )
  {
    memmove(v3, a3->Buffer, a3->Length);
    v24 = (unsigned __int64)a3->Length >> 1;
    v3[v24] = 0;
    v21 = &v3[v24 + 1];
    v22 = v14;
    v23 = 2 * (unsigned int)(v13 - v14);
    goto LABEL_44;
  }
  v25 = WLMemSize(v11);
  if ( v25 == -1 )
    return 6LL;
  Length = a3->Length;
  v27 = Length + 2 * (v13 - v11) - v15;
  if ( v27 < v25 )
  {
    v31 = &v3[Length >> 1];
    memmove(v31 + 1, v14, 2 * (unsigned int)(v13 - v14));
    *v31 = 0;
    v23 = a3->Length;
    v22 = a3->Buffer;
    v21 = &v31[-(v23 >> 1)];
    goto LABEL_44;
  }
  v46 = (char *)WLAlloc((unsigned int)v27);
  if ( !v46 )
    return 14LL;
  memmove(v46, v11, 2LL * (unsigned int)(v3 - v11));
  v28 = &v46[2 * (unsigned int)(v3 - v11)];
  memmove(v28, a3->Buffer, a3->Length);
  v29 = (unsigned __int64)a3->Length >> 1;
  *(_WORD *)&v28[2 * v29] = 0;
  memmove(&v28[2 * v29 + 2], v14, 2 * (unsigned int)(v13 - v14));
  v30 = a1;
  *a1 = (unsigned __int16 *)v46;
  UHHeapFree(&Src);
  v11 = Src;
LABEL_46:
  if ( !Buffer )
    Buffer = v14;
  if ( v13 || !a3 )
    return 0LL;
  if ( Buffer )
  {
    v32 = Buffer;
    while ( *v32 )
    {
      while ( *v32++ )
        ;
    }
    v13 = v32 + 1;
    v34 = WLMemSize(v11);
    v35 = v34;
    if ( v34 != -1 )
    {
      v36 = String1.Length;
      v37 = a3->Length;
      v38 = v37 + String1.Length + 4LL + 2 * (v13 - v11);
      goto LABEL_57;
    }
    return 6LL;
  }
  v35 = 0LL;
  v36 = String1.Length;
  LOWORD(v37) = a3->Length;
  v38 = a3->Length + String1.Length + 4LL;
LABEL_57:
  if ( v38 >= v35 )
  {
    v39 = (char *)WLAlloc((unsigned int)v38);
    if ( v39 )
    {
      if ( Buffer )
      {
        v40 = Buffer - v11;
        memmove(v39, v11, 2LL * (unsigned int)v40);
      }
      else
      {
        LODWORD(v40) = 0;
      }
      v41 = &v39[2 * (unsigned int)v40];
      memmove(v41, String1.Buffer, String1.Length);
      v42 = &v41[2 * ((unsigned __int64)String1.Length >> 1)];
      *(_WORD *)v42 = 61;
      v43 = v42 + 2;
      memmove(v43, a3->Buffer, a3->Length);
      v44 = (unsigned __int64)a3->Length >> 1;
      *(_WORD *)&v43[2 * v44] = 0;
      if ( Buffer )
        memmove(&v43[2 * v44 + 2], Buffer, 2 * (unsigned int)(v13 - Buffer));
      *v30 = (unsigned __int16 *)v39;
      UHHeapFree(&Src);
      return 0LL;
    }
    return 14LL;
  }
  memmove(
    &Buffer[(v36 >> 1) + 2 + ((unsigned __int64)(unsigned __int16)v37 >> 1)],
    Buffer,
    2 * (unsigned int)(v13 - Buffer));
  memmove(Buffer, String1.Buffer, String1.Length);
  v45 = &Buffer[(unsigned __int64)String1.Length >> 1];
  *v45 = 61;
  memmove(v45 + 1, a3->Buffer, a3->Length);
  v45[((unsigned __int64)a3->Length >> 1) + 1] = 0;
  return 0LL;
}
