/*
 * XREFs of ICI2ICIX @ 0x1800918D8
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800915D0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18027CD70 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18037D1A0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180391E20 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 */

__int64 __fastcall ICI2ICIX(_DWORD *Src, PCSTR *a2, void **a3)
{
  int v6; // ebx
  size_t v7; // r8
  __int64 v8; // rbp
  __int64 v9; // r15
  unsigned int v10; // eax
  const CHAR *v11; // r8
  int v12; // r13d
  __int64 v13; // r12
  unsigned int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned __int64 v17; // rax
  const CHAR *v19; // rcx
  const CHAR *v20; // rsi
  const CHAR *v21; // rax
  const CHAR *v22; // rcx
  WCHAR *v23; // rsi
  WCHAR *v24; // rax
  const CHAR *v25; // rcx
  WCHAR *v26; // rsi
  WCHAR *v27; // rax
  WCHAR *v28; // rsi
  unsigned __int64 v29; // rax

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
      if ( (int)v9 + (int)v8 < (unsigned int)v8
        || (v15 = v14 + v12, v14 + v12 < v14)
        || (v16 = v15 + v13, v15 + (unsigned int)v13 < v15)
        || (v17 = 2LL * v16, v17 > 0xFFFFFFFF) )
      {
        v6 = -2147024362;
      }
      else
      {
        v6 = 0;
        if ( v16 )
        {
          v6 = CTLocalAllocPolicy::Alloc((void *)0xFFFFFFFFLL, 64, (unsigned int)v17, a3);
          if ( v6 >= 0 )
          {
            v19 = a2[4];
            v20 = (const CHAR *)*a3;
            if ( v19 )
            {
              SHAnsiToUnicode(v19, (PWSTR)*a3, v8);
              v21 = v20;
            }
            else
            {
              v21 = 0LL;
            }
            v22 = a2[7];
            v23 = (WCHAR *)&v20[2 * v8];
            a2[10] = v21;
            if ( v22 )
            {
              SHAnsiToUnicode(v22, v23, v9);
              v24 = v23;
            }
            else
            {
              v24 = 0LL;
            }
            v25 = a2[3];
            v26 = &v23[v9];
            a2[11] = (PCSTR)v24;
            if ( v25 )
            {
              SHAnsiToUnicode(v25, v26, v13);
              v27 = v26;
            }
            else
            {
              v27 = 0LL;
            }
            a2[9] = (PCSTR)v27;
            v28 = &v26[v13];
            v29 = (unsigned __int64)a2[2];
            if ( v29 < 0x10000 )
            {
              a2[8] = (PCSTR)v29;
            }
            else
            {
              SHAnsiToUnicode(a2[2], v28, v12);
              a2[8] = (PCSTR)v28;
            }
          }
        }
      }
      *((_DWORD *)a2 + 1) |= 0x4000u;
    }
  }
  return (unsigned int)v6;
}
