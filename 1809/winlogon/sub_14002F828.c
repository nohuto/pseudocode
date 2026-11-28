/*
 * XREFs of sub_14002F828 @ 0x14002F828
 * Callers:
 *     sub_14002F6B8 @ 0x14002F6B8 (sub_14002F6B8.c)
 *     sub_140057514 @ 0x140057514 (sub_140057514.c)
 *     sub_14005ADD0 @ 0x14005ADD0 (sub_14005ADD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14002F828(
        void *a1,
        WORD a2,
        __int64 a3,
        DWORD a4,
        WORD wNumStrings,
        DWORD dwDataSize,
        LPCWSTR *lpStrings,
        LPVOID lpRawData)
{
  unsigned int v8; // ebx

  v8 = 0;
  if ( !ReportEventW(a1, a2, 0, a4, 0LL, wNumStrings, dwDataSize, lpStrings, lpRawData) )
    return GetLastError();
  return v8;
}
