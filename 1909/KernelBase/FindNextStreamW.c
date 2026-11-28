/*
 * XREFs of FindNextStreamW @ 0x1800FEE70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

BOOL __stdcall FindNextStreamW(HANDLE hFindStream, LPVOID lpFindStreamData)
{
  unsigned int *v4; // rsi
  unsigned int v6; // eax
  unsigned __int64 v7; // rbx

  v4 = (unsigned int *)*((_QWORD *)hFindStream + 2);
  if ( v4 == (unsigned int *)(*((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6)) )
  {
    BaseSetLastNTError(-1073741807);
    return 0;
  }
  else
  {
    *(_QWORD *)lpFindStreamData = *((_QWORD *)v4 + 1);
    v6 = v4[1];
    if ( v6 > 0x24E )
      v6 = 590;
    v7 = v6;
    memcpy_0((char *)lpFindStreamData + 8, v4 + 6, v6);
    *((_WORD *)lpFindStreamData + (v7 >> 1) + 4) = 0;
    if ( *v4 )
      *((_QWORD *)hFindStream + 2) += *v4;
    else
      *((_QWORD *)hFindStream + 2) = *((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6);
    return 1;
  }
}
