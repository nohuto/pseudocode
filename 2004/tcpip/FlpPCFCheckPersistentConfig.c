/*
 * XREFs of FlpPCFCheckPersistentConfig @ 0x1C019C790
 * Callers:
 *     Fl68Start @ 0x1C01A7250 (Fl68Start.c)
 *     Fl48Start @ 0x1C01A7400 (Fl48Start.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpPCFCheckPersistentConfig(__int64 a1)
{
  __int64 v2; // rdx
  char v3; // [rsp+70h] [rbp+8h] BYREF
  char v4; // [rsp+71h] [rbp+9h]

  if ( *(_QWORD *)(a1 + 640) )
  {
    if ( TcpipIsServerSKU )
    {
      *(_QWORD *)(a1 + 640) = 0LL;
    }
    else
    {
      v2 = *(_QWORD *)(a1 + 584);
      v3 = *(_BYTE *)(a1 + 656);
      v4 = *(_BYTE *)(a1 + 657);
      if ( (int)NsiGetAllParameters(0LL, v2, 0LL, 0LL, 0, &v3, 2, 0LL, 0, 0LL, 0) >= 0 )
      {
        *(_BYTE *)(a1 + 656) = v3;
        *(_BYTE *)(a1 + 657) = v4;
      }
    }
  }
}
