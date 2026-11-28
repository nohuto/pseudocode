/*
 * XREFs of PciConstructMessageString @ 0x1C003E620
 * Callers:
 *     PciQueryDeviceText @ 0x1C003C880 (PciQueryDeviceText.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0005AB0 (RtlStringCbPrintfW.c)
 */

__int64 __fastcall PciConstructMessageString(unsigned int a1, __int64 a2, wchar_t **a3)
{
  SIZE_T v4; // rdi
  SIZE_T v7; // r14
  __int64 v8; // rax
  wchar_t *PoolWithTag; // r15
  SIZE_T v11; // r11
  NTSTATUS v12; // ebp
  unsigned __int64 v13; // r9
  wchar_t *v14; // rbx
  SIZE_T v15; // rax
  unsigned __int64 v16; // r9
  wchar_t *v17; // rdx
  char *v18; // r10
  __int64 v19; // r8
  wchar_t v20; // cx
  SIZE_T v21; // rdi
  SIZE_T v22; // rcx
  wchar_t *v23; // rax
  SIZE_T v24; // r8
  wchar_t *v25; // rcx
  SIZE_T v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rsi
  wchar_t v29; // ax
  wchar_t *v31; // [rsp+58h] [rbp+10h]

  v4 = PciRegistryPath.Length + 24LL;
  v7 = v4;
  if ( a2 )
  {
    v8 = -1LL;
    while ( *(_WORD *)(a2 + 2 * v8++ + 2) != 0 )
      ;
    v7 = v4 + 2 * v8;
    v4 = v7;
  }
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, v4, 0x42696350u);
  if ( !PoolWithTag )
    return 3221225626LL;
  v11 = v7 >> 1;
  v12 = 0;
  if ( (v7 >> 1) - 1 > 0x7FFFFFFE )
    v12 = -1073741811;
  if ( v12 < 0 )
  {
    v14 = v31;
  }
  else
  {
    v13 = (unsigned __int64)PciRegistryPath.Length >> 1;
    v14 = PoolWithTag;
    v12 = 0;
    v15 = v7 >> 1;
    if ( v11 )
    {
      v16 = v13 - v11;
      v17 = PoolWithTag;
      v18 = (char *)((char *)PciRegistryPath.Buffer - (char *)PoolWithTag);
      v19 = 0LL;
      while ( v16 + v15 )
      {
        v20 = *(wchar_t *)((char *)v17 + (_QWORD)v18);
        if ( !v20 )
          break;
        *v17 = v20;
        ++v19;
        ++v17;
        if ( !--v15 )
          goto LABEL_44;
      }
      if ( v15 )
        goto LABEL_16;
LABEL_44:
      --v17;
      v12 = -2147483643;
      --v19;
LABEL_16:
      v14 = &PoolWithTag[v19];
      *v17 = 0;
      v15 = v11 - v19;
    }
    else if ( v13 && *PciRegistryPath.Buffer )
    {
      v12 = -2147483643;
    }
    v4 = (v7 & 1) + 2 * v15;
  }
  if ( v12 >= 0 )
  {
    v12 = RtlStringCbPrintfW(v14, v4, L",%d", a1);
    if ( v12 >= 0 )
    {
      if ( !a2 )
      {
LABEL_39:
        *a3 = PoolWithTag;
        return 0LL;
      }
      v21 = v4 >> 1;
      v12 = 0;
      if ( v21 - 1 > 0x7FFFFFFE )
        v12 = -1073741811;
      if ( v12 >= 0 )
      {
        v22 = v21;
        v23 = v14;
        v12 = 0;
        if ( v21 )
        {
          while ( *v23 )
          {
            ++v23;
            if ( !--v22 )
              goto LABEL_46;
          }
          if ( v22 )
          {
            v24 = v21 - v22;
LABEL_30:
            if ( v12 >= 0 )
            {
              v25 = &v14[v24];
              v12 = 0;
              v26 = v21 - v24;
              if ( v21 == v24 )
                goto LABEL_36;
              v27 = 2147483646LL;
              v28 = a2 - (_QWORD)v25;
              while ( v27 )
              {
                v29 = *(wchar_t *)((char *)v25 + v28);
                if ( !v29 )
                  break;
                *v25 = v29;
                --v27;
                ++v25;
                if ( !--v26 )
                  goto LABEL_36;
              }
              if ( !v26 )
              {
LABEL_36:
                --v25;
                v12 = -2147483643;
              }
              *v25 = 0;
              if ( v12 >= 0 )
                goto LABEL_39;
            }
            goto LABEL_48;
          }
        }
LABEL_46:
        v12 = -1073741811;
      }
      v24 = 0LL;
      goto LABEL_30;
    }
  }
LABEL_48:
  ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  return (unsigned int)v12;
}
