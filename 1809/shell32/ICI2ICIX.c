/*
 * XREFs of ICI2ICIX @ 0x1800B2E1C
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800B2AC0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180275FD0 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803778E0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180393820 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall ICI2ICIX(_DWORD *Src, PCSTR *a2, void **a3)
{
  signed int v6; // edi
  size_t v7; // r8
  __int64 v8; // rbp
  __int64 v9; // r15
  unsigned int v10; // eax
  const CHAR *v11; // r8
  int v12; // r13d
  __int64 v13; // r12
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned __int64 v20; // rax
  const CHAR *v22; // rcx
  const CHAR *v23; // rsi
  WCHAR *v24; // rsi
  const CHAR *v25; // rcx
  WCHAR *v26; // rax
  const CHAR *v27; // rcx
  WCHAR *v28; // rsi
  WCHAR *v29; // rax
  WCHAR *v30; // rsi
  unsigned __int64 v31; // rax

  *a3 = 0LL;
  v6 = -2147024809;
  if ( *Src >= 0x38u && *(_DWORD *)a2 >= 0x68u )
  {
    v6 = 0;
    memset_0(a2, 0, 0x68uLL);
    v7 = 104LL;
    if ( *Src <= 0x68u )
      v7 = (unsigned int)*Src;
    memcpy_0(a2, Src, v7);
    *(_DWORD *)a2 = 104;
    if ( *Src < 0x60u || (Src[1] & 0x4000) == 0 )
    {
      v8 = (unsigned int)MultiByteToWideChar(0, 0, a2[4], -1, 0LL, 0);
      v9 = (unsigned int)MultiByteToWideChar(0, 0, a2[7], -1, 0LL, 0);
      v10 = MultiByteToWideChar(0, 0, a2[3], -1, 0LL, 0);
      v11 = a2[2];
      v12 = 0;
      v13 = v10;
      if ( (unsigned __int64)v11 >= 0x10000 )
        v12 = MultiByteToWideChar(0, 0, v11, -1, 0LL, 0);
      v14 = v9 + v8;
      if ( (int)v9 + (int)v8 < (unsigned int)v8 )
      {
        v14 = -1;
        v6 = -2147024362;
      }
      else
      {
        v6 = 0;
      }
      if ( v6 >= 0 )
      {
        v15 = v14 + v12;
        v16 = -1;
        if ( v14 + v12 >= v14 )
          v16 = v14 + v12;
        v6 = v15 < v14 ? 0x80070216 : 0;
        if ( v15 >= v14 )
        {
          v17 = v16 + v13;
          v18 = 0xFFFFFFFFLL;
          if ( v16 + (unsigned int)v13 >= v16 )
            v18 = v17;
          v6 = v17 < v16 ? 0x80070216 : 0;
          if ( v17 >= v16 )
          {
            v19 = -1;
            v20 = 2LL * (unsigned int)v18;
            if ( v20 <= 0xFFFFFFFF )
              v19 = 2 * v18;
            v6 = v20 > 0xFFFFFFFF ? 0x80070216 : 0;
            if ( v20 <= 0xFFFFFFFF )
            {
              v6 = 0;
              if ( (_DWORD)v18 )
              {
                v6 = CTLocalAllocPolicy::Alloc((void *)v18, 64, v19, a3);
                if ( v6 >= 0 )
                {
                  v22 = a2[4];
                  v23 = (const CHAR *)*a3;
                  if ( v22 )
                  {
                    SHAnsiToUnicode(v22, (PWSTR)*a3, v8);
                    v22 = v23;
                  }
                  a2[10] = v22;
                  v24 = (WCHAR *)&v23[2 * v8];
                  v25 = a2[7];
                  if ( v25 )
                  {
                    SHAnsiToUnicode(v25, v24, v9);
                    v26 = v24;
                  }
                  else
                  {
                    v26 = 0LL;
                  }
                  v27 = a2[3];
                  v28 = &v24[v9];
                  a2[11] = (PCSTR)v26;
                  if ( v27 )
                  {
                    SHAnsiToUnicode(v27, v28, v13);
                    v29 = v28;
                  }
                  else
                  {
                    v29 = 0LL;
                  }
                  a2[9] = (PCSTR)v29;
                  v30 = &v28[v13];
                  v31 = (unsigned __int64)a2[2];
                  if ( v31 < 0x10000 )
                  {
                    a2[8] = (PCSTR)v31;
                  }
                  else
                  {
                    SHAnsiToUnicode(a2[2], v30, v12);
                    a2[8] = (PCSTR)v30;
                  }
                }
              }
            }
          }
        }
      }
      *((_DWORD *)a2 + 1) |= 0x4000u;
    }
  }
  return (unsigned int)v6;
}
