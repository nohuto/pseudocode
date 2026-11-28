/*
 * XREFs of ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x1801831D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CFB8 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801834C8 (WPP_SF_D.c)
 */

__int64 __fastcall CMemoryByteStream::Write(
        CMemoryByteStream *this,
        void *a2,
        unsigned int a3,
        unsigned int *a4,
        void *a5)
{
  unsigned int *v5; // rbx
  unsigned int v6; // r12d
  CMemoryByteStream *v7; // rsi
  unsigned int v8; // edi
  CString *v9; // rcx
  __int64 v10; // rdx
  int *v11; // r13
  __int64 v12; // rcx
  unsigned int v13; // eax
  const void **v14; // r14
  unsigned int v15; // ebx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  void *v18; // r15
  unsigned int v19; // eax
  int v20; // ecx
  int v22; // [rsp+20h] [rbp-68h]
  unsigned int Size; // [rsp+24h] [rbp-64h]
  size_t Size_4; // [rsp+28h] [rbp-60h]
  char *v25; // [rsp+30h] [rbp-58h]
  const void **v26; // [rsp+38h] [rbp-50h]

  v5 = a4;
  v6 = a3;
  v7 = this;
  v8 = 0;
  if ( !a2 )
  {
    v8 = -2147024809;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v10 = 17LL;
LABEL_5:
      WPP_SF_(*((_QWORD *)v9 + 2), v10, &WPP_1814ec4b2e93371420992692ea04e874_Traceguids, a4);
      return v8;
    }
    return v8;
  }
  if ( !*((_DWORD *)this + 7) )
  {
    v11 = (int *)((char *)this + 24);
    v25 = (char *)this + 24;
    v12 = *((unsigned int *)this + 6);
    v13 = v12 + a3;
    if ( (unsigned int)v12 + a3 < (unsigned int)v12 )
    {
      v8 = -2147024785;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v10 = 19LL;
        goto LABEL_5;
      }
      return v8;
    }
    v14 = (const void **)((char *)v7 + 8);
    v26 = (const void **)((char *)v7 + 8);
    if ( *((_QWORD *)v7 + 1) && *((_DWORD *)v7 + 5) >= v13 )
    {
LABEL_38:
      memcpy_0((char *)*v14 + v12, a2, v6);
      *v11 += v6;
      v20 = *v11;
      if ( (unsigned int)*v11 <= *((_DWORD *)v7 + 4) )
        v20 = *((_DWORD *)v7 + 4);
      *((_DWORD *)v7 + 4) = v20;
      if ( v5 )
        *v5 = v6;
      return v8;
    }
    v15 = 4096;
    if ( *((_DWORD *)v7 + 5) >= 0x1000u )
    {
      v15 = *((_DWORD *)v7 + 5);
      v22 = v15;
      if ( v15 >= 0x2000001 )
      {
        v15 = v13 + 0x1000000;
        v22 = v13 + 0x1000000;
LABEL_44:
        try
        {
          Size = v15;
          v18 = operator new[](v15);
          Size_4 = (size_t)v18;
        }
        catch ( ... )
        {
          v8 = 0;
          v7 = this;
          v6 = a3;
          v18 = (void *)Size_4;
          v15 = v22;
          v11 = (int *)v25;
          v14 = v26;
        }
        if ( !v18 )
        {
          v8 = -2147024882;
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_1814ec4b2e93371420992692ea04e874_Traceguids, v15);
          return v8;
        }
        if ( *v14 )
        {
          v19 = *((_DWORD *)v7 + 4);
          if ( v19 >= v15 )
            v19 = Size;
          memcpy_0(v18, *v14, v19);
          operator delete((void *)*v14);
        }
        *v14 = v18;
        *((_DWORD *)v7 + 5) = v15;
        v12 = (unsigned int)*v11;
        v5 = a4;
        goto LABEL_38;
      }
    }
    else
    {
      v22 = 4096;
    }
    if ( v15 < v13 )
    {
      do
      {
        v16 = v15;
        v17 = 2 * v15;
        if ( v15 >= 2 * v15 )
          break;
        v15 *= 2;
      }
      while ( v17 < v13 );
      v15 = v17;
      if ( v16 >= v17 )
        v15 = v16;
      v22 = v15;
      if ( v15 < v13 )
      {
        v8 = -2147024882;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v10 = 20LL;
          goto LABEL_5;
        }
        return v8;
      }
    }
    goto LABEL_44;
  }
  v8 = -2147024891;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v10 = 18LL;
    goto LABEL_5;
  }
  return v8;
}
