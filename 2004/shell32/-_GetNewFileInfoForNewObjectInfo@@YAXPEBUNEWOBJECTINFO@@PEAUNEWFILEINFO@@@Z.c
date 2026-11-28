/*
 * XREFs of ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804C8890
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1804C8B98 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18009EF5C (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800A4AEC (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180229ABC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     SHExtCoCreateInstanceString @ 0x18028BD0C (SHExtCoCreateInstanceString.c)
 */

void __fastcall _GetNewFileInfoForNewObjectInfo(const WCHAR *a1, LPVOID *a2)
{
  HKEY *phkResult; // rdi
  HKEY v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  BYTE *v7; // rax
  HKEY v8; // rcx
  DWORD cbData; // [rsp+30h] [rbp-238h] BYREF
  DWORD Type[3]; // [rsp+34h] [rbp-234h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-228h] BYREF

  phkResult = (HKEY *)(a2 + 6);
  if ( a2[6] || !RegOpenKeyExW(HKEY_CLASSES_ROOT, a1 + 334, 0, 0x20019u, phkResult) )
  {
    v4 = *phkResult;
    cbData = 0;
    if ( !SHRegGetStringEx(v4, 0LL, L"Handler", 2u, v11, 0x104u) )
      SHExtCoCreateInstanceString(v11, v5, v6, &GUID_01b8912e_05cd_4eb2_8b4b_9112e8c2a8be, a2 + 7);
    if ( (unsigned int)SHRegAllocData(*phkResult, 0LL, L"FileName", 2u, a2 + 1) )
    {
      if ( (unsigned int)SHRegAllocData(*phkResult, 0LL, L"Command", 2u, a2 + 1) )
      {
        if ( RegQueryValueExA(*phkResult, "Data", 0LL, Type, 0LL, &cbData) || !cbData )
        {
          if ( SHRegValueExists(*phkResult, L"NullFile", 0LL) )
          {
            *(_DWORD *)a2 = 3;
          }
          else if ( SHRegValueExists(*phkResult, L"Directory", 0LL) )
          {
            *(_DWORD *)a2 = 5;
          }
        }
        else
        {
          v7 = (BYTE *)CoTaskMemAlloc(cbData);
          a2[1] = v7;
          if ( v7 )
          {
            v8 = *phkResult;
            *((_DWORD *)a2 + 4) = cbData;
            *(_DWORD *)a2 = 1;
            RegQueryValueExA(v8, "Data", 0LL, Type, v7, &cbData);
            if ( Type[0] == 1 )
              --*((_DWORD *)a2 + 4);
          }
        }
      }
      else
      {
        *(_DWORD *)a2 = 4;
      }
    }
    else
    {
      *(_DWORD *)a2 = 2;
    }
  }
}
