/*
 * XREFs of ?s_FindMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x18003F800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImmersiveMonitorManager::s_FindMonitorCallback(const WCHAR *p, void *pData)
{
  int v4; // ecx
  _BOOL8 result; // rax
  int v6; // ecx
  int v7; // ecx
  int v8; // edx

  v4 = *((_DWORD *)pData + 2);
  if ( !v4 )
  {
    if ( *((_QWORD *)pData + 2) == *(_QWORD *)p )
    {
LABEL_3:
      result = 0LL;
LABEL_4:
      *(_QWORD *)pData = p;
      return result;
    }
    return 1LL;
  }
  v6 = v4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 && CompareStringOrdinal(*((LPCWCH *)pData + 2), -1, p + 42, -1, 1) == 2 )
        goto LABEL_3;
    }
    else if ( *((_BYTE *)p + 33) && *((_BYTE *)p + 44) )
    {
      goto LABEL_3;
    }
    return 1LL;
  }
  v8 = **((_DWORD **)pData + 2);
  result = v8 != *((_DWORD *)p + 2);
  if ( v8 == *((_DWORD *)p + 2) )
    goto LABEL_4;
  return result;
}
