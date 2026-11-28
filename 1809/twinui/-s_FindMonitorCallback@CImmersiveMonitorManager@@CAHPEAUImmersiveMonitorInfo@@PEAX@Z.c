/*
 * XREFs of ?s_FindMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180062C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::s_FindMonitorCallback(const WCHAR *p, void *pData)
{
  int v2; // r8d
  unsigned int v5; // ebx
  bool v6; // zf
  int v8; // r8d
  int v9; // r8d

  v2 = *((_DWORD *)pData + 2);
  v5 = 1;
  if ( v2 )
  {
    v8 = v2 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 != 1 || CompareStringOrdinal(*((LPCWCH *)pData + 2), -1, p + 42, -1, 1) != 2 )
          return v5;
      }
      else if ( !*((_BYTE *)p + 33) || !*((_BYTE *)p + 44) )
      {
        return v5;
      }
      v5 = 0;
      goto LABEL_4;
    }
    v5 = 0;
    v6 = **((_DWORD **)pData + 2) == *((_DWORD *)p + 2);
  }
  else
  {
    v5 = 0;
    v6 = *((_QWORD *)pData + 2) == *(_QWORD *)p;
  }
  LOBYTE(v5) = !v6;
  if ( !v5 )
LABEL_4:
    *(_QWORD *)pData = p;
  return v5;
}
