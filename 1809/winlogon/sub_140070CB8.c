/*
 * XREFs of sub_140070CB8 @ 0x140070CB8
 * Callers:
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 * Callees:
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 */

__int64 __fastcall sub_140070CB8(HDESK hObj, _QWORD *a2)
{
  DWORD LastError; // edi
  HDESK v5; // rbx
  void *v6; // r14
  DWORD nLengthNeeded; // [rsp+70h] [rbp+18h] BYREF

  LastError = 0;
  v5 = hObj;
  nLengthNeeded = 0;
  if ( hObj || (v5 = OpenInputDesktop(0, 0, 1u)) != 0LL )
  {
    if ( GetUserObjectInformationW(v5, 2, 0LL, 0, &nLengthNeeded) || GetLastError() != 122 || !nLengthNeeded )
    {
      LastError = 13;
      goto LABEL_12;
    }
    v6 = sub_140033404(nLengthNeeded);
    if ( !v6 )
    {
      LastError = 14;
      goto LABEL_12;
    }
    if ( GetUserObjectInformationW(v5, 2, v6, nLengthNeeded, &nLengthNeeded) )
    {
      *a2 = v6;
      goto LABEL_12;
    }
  }
  LastError = GetLastError();
LABEL_12:
  if ( v5 && !hObj )
    CloseDesktop(v5);
  return LastError;
}
