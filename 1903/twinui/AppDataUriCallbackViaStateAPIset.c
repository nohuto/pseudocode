/*
 * XREFs of AppDataUriCallbackViaStateAPIset @ 0x180439410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AppDataUriCallbackViaStateAPIset(
        const wchar_t *packageFamilyName,
        const tag_APPDATA_URI_LOCALITY locality,
        void *userToken,
        wchar_t *path,
        unsigned int *pathLength)
{
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rsi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  __int64 v13; // rdx
  signed int LastError; // eax
  signed int v15; // eax

  v7 = -2147024809;
  if ( packageFamilyName )
  {
    if ( !userToken )
      return v7;
  }
  else if ( userToken )
  {
    return v7;
  }
  if ( packageFamilyName )
    v8 = OpenStateExplicit(userToken, packageFamilyName);
  else
    v8 = OpenState();
  v9 = v8;
  if ( v8 )
  {
    v10 = locality - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
          {
LABEL_21:
            CloseState(v9);
            return v7;
          }
          v13 = 4LL;
        }
        else
        {
          v13 = 3LL;
        }
      }
      else
      {
        v13 = 2LL;
      }
    }
    else
    {
      v13 = 1LL;
    }
    if ( (unsigned int)GetStateFolder(v8, v13, path, pathLength) )
    {
      v7 = 0;
    }
    else
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
    }
    goto LABEL_21;
  }
  v15 = GetLastError();
  v7 = v15;
  if ( v15 > 0 )
    return (unsigned __int16)v15 | 0x80070000;
  return v7;
}
