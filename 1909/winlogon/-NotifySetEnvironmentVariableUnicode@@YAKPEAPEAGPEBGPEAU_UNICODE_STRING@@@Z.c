/*
 * XREFs of ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x14002AA70
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14002A488 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x14002A9F0 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 * Callees:
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x14004E96A (memmove_0.c)
 *     ?WLMemSize@@YAKPEBX@Z @ 0x140086564 (-WLMemSize@@YAKPEBX@Z.c)
 */

__int64 __fastcall NotifySetEnvironmentVariableUnicode(unsigned __int16 **a1, WCHAR *a2, struct _UNICODE_STRING *a3)
{
  __int64 Length; // rax
  struct _UNICODE_STRING *v4; // r12
  WCHAR *v5; // r13
  __int64 v7; // r9
  int v8; // ecx
  WCHAR *v9; // rax
  _WORD *v10; // rbx
  PWCH Buffer; // r14
  unsigned __int16 *v12; // r15
  WCHAR *v13; // rsi
  USHORT v14; // di
  WCHAR *v15; // rcx
  WCHAR v16; // ax
  WCHAR *v17; // rax
  LONG v18; // eax
  unsigned __int16 **v19; // r13
  PWCH v20; // rbx
  HANDLE v22; // rax
  unsigned int v23; // eax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned int v26; // edi
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v28; // rax
  unsigned __int16 *v29; // rsi
  __int64 v30; // rdi
  unsigned __int16 *v31; // rdi
  char *v32; // rdi
  char *v33; // rdi
  unsigned __int64 v34; // rax
  HANDLE v35; // rax
  WCHAR *v37; // rbx
  PWCH v39; // rcx
  PWCH v40; // rdx
  size_t v41; // r8
  WCHAR *v42; // rcx
  unsigned int v43; // eax
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  unsigned __int16 *v46; // rax
  unsigned __int16 *v47; // r12
  unsigned __int16 *v48; // rdi
  unsigned __int16 *v49; // rcx
  WCHAR *v50; // rdi
  WCHAR *v51; // rbx
  UNICODE_STRING String1; // [rsp+20h] [rbp-50h] BYREF
  UNICODE_STRING String2; // [rsp+30h] [rbp-40h] BYREF
  __int64 v54; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v57; // [rsp+A8h] [rbp+38h] BYREF

  Length = 0LL;
  v4 = a3;
  v5 = 0LL;
  *(_QWORD *)&String2.Length = 0LL;
  v54 = 0LL;
  String2.Buffer = 0LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  if ( v7 )
  {
    if ( v4 )
      Length = v4->Length;
    if ( (unsigned __int64)(Length + 2 * v7 + 4) < 0x10000 )
    {
      v8 = v7 - 1;
      v9 = a2;
      if ( (_DWORD)v7 != 1 )
      {
        do
        {
          if ( *++v9 == 61 )
            return 87LL;
        }
        while ( --v8 );
      }
      v10 = 0LL;
      Buffer = 0LL;
      v12 = *a1;
      String1.Length = 2 * v7;
      String1.Buffer = a2;
      String1.MaximumLength = 2 * v7 + 2;
      v57 = v12;
      if ( !v12 )
        return 0LL;
      v13 = (WCHAR *)v12;
      if ( !*v12 )
        goto LABEL_26;
      v14 = v54;
      while ( 1 )
      {
        v15 = v13;
        *(_DWORD *)&String2.Length = 0;
        String2.Buffer = v13;
        v16 = *v13;
        if ( *v13 )
        {
          while ( v16 != 61 || v13 == v15 )
          {
            v16 = v13[1];
            ++v13;
            if ( !v16 )
              goto LABEL_21;
          }
          v17 = v13++;
          v5 = v13;
          String2.Length = 2 * (v17 - v15);
          for ( String2.MaximumLength = String2.Length + 2; *v13; ++v13 )
            ;
          v14 = 2 * (v13 - v5);
        }
LABEL_21:
        ++v13;
        v18 = RtlCompareUnicodeString(&String1, &String2, 1u);
        if ( !v18 )
          break;
        if ( v18 < 0 && !Buffer )
          Buffer = String2.Buffer;
        if ( !*v13 )
          goto LABEL_26;
      }
      v37 = v13;
      while ( *v37 )
      {
        while ( *v37++ )
          ;
      }
      v10 = v37 + 1;
      if ( v4 )
      {
        if ( v4->Length <= v14 )
        {
          memmove_0(v5, v4->Buffer, v4->Length);
          v42 = &v5[(unsigned __int64)v4->Length >> 1];
          *v42 = 0;
          memmove_0(v42 + 1, v13, 2 * (unsigned int)(v10 - v13));
LABEL_26:
          v19 = a1;
          goto LABEL_27;
        }
        v43 = WLMemSize(v12);
        if ( v43 == -1 )
          return 6LL;
        v44 = v4->Length;
        v45 = v44 + 2 * (v10 - v12) - v14;
        if ( v45 >= v43 )
        {
          v46 = (unsigned __int16 *)WLAlloc((unsigned int)v45);
          v47 = v46;
          if ( !v46 )
            return 14LL;
          memmove_0(v46, v12, 2LL * (unsigned int)(((char *)v5 - (char *)v12) >> 1));
          v48 = &v47[(unsigned int)(((char *)v5 - (char *)v12) >> 1)];
          memmove_0(v48, a3->Buffer, a3->Length);
          v49 = &v48[(unsigned __int64)a3->Length >> 1];
          *v49 = 0;
          memmove_0(v49 + 1, v13, 2 * (unsigned int)(v10 - v13));
          v19 = a1;
          *a1 = v47;
          UHHeapFree(&v57);
          v12 = v57;
          v4 = a3;
LABEL_27:
          if ( !Buffer )
            Buffer = v13;
          if ( v10 || !v4 )
            return 0LL;
          if ( !Buffer )
          {
            LODWORD(v25) = String1.Length + 4 + v4->Length;
LABEL_37:
            v26 = v25;
            ProcessHeap = GetProcessHeap();
            v28 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, v26);
            v29 = v28;
            if ( v28 )
            {
              if ( Buffer )
              {
                v30 = ((char *)Buffer - (char *)v12) >> 1;
                memmove_0(v28, v12, 2LL * (unsigned int)v30);
              }
              else
              {
                LODWORD(v30) = 0;
              }
              v31 = &v29[(unsigned int)v30];
              memmove_0(v31, String1.Buffer, String1.Length);
              v32 = (char *)&v31[(unsigned __int64)String1.Length >> 1];
              *(_WORD *)v32 = 61;
              v33 = v32 + 2;
              memmove_0(v33, v4->Buffer, v4->Length);
              v34 = (unsigned __int64)v4->Length >> 1;
              *(_WORD *)&v33[2 * v34] = 0;
              if ( Buffer )
                memmove_0(&v33[2 * v34 + 2], Buffer, 2 * (unsigned int)(v10 - Buffer));
              *v19 = v29;
              v35 = GetProcessHeap();
              HeapFree(v35, 0, v12);
              return 0LL;
            }
            return 14LL;
          }
          v20 = Buffer;
          while ( *v20 )
          {
            while ( *v20++ )
              ;
          }
          v10 = v20 + 1;
          v22 = GetProcessHeap();
          v23 = HeapSize(v22, 0, v12);
          if ( v23 != -1 )
          {
            v24 = v4->Length;
            v25 = String1.Length + v24 + 2 * (v10 - v12 + 2);
            if ( v25 >= v23 )
              goto LABEL_37;
            memmove_0(
              &Buffer[((unsigned __int64)String1.Length >> 1) + 2 + (v24 >> 1)],
              Buffer,
              2 * (unsigned int)(v10 - Buffer));
            memmove_0(Buffer, String1.Buffer, String1.Length);
            v51 = &Buffer[(unsigned __int64)String1.Length >> 1];
            *v51 = 61;
            memmove_0(v51 + 1, v4->Buffer, v4->Length);
            v51[((unsigned __int64)v4->Length >> 1) + 1] = 0;
            return 0LL;
          }
          return 6LL;
        }
        v50 = &v5[v44 >> 1];
        memmove_0(v50 + 1, v13, 2 * (unsigned int)(v10 - v13));
        *v50 = 0;
        v41 = v4->Length;
        v40 = v4->Buffer;
        v39 = &v50[-(v41 >> 1)];
      }
      else
      {
        v39 = String2.Buffer;
        v40 = v13;
        v41 = 2 * (unsigned int)(v10 - v13);
      }
      memmove_0(v39, v40, v41);
      goto LABEL_26;
    }
  }
  return 87LL;
}
