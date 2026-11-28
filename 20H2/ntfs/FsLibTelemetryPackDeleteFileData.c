/*
 * XREFs of FsLibTelemetryPackDeleteFileData @ 0x1C0157CDC
 * Callers:
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C0157B30 (FsLibTelemetrySummarizeDeleteFileTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibTelemetryPackDeleteFileData(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned __int16 *a4)
{
  unsigned __int16 v4; // bx
  unsigned __int16 v5; // r10
  __int64 v7; // r11
  unsigned __int16 i; // cx
  char v9; // dl
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int16 v12; // r10
  __int64 result; // rax

  v4 = *a1;
  v5 = *a4;
  if ( *a1 )
  {
    if ( a1[1] )
    {
      v7 = *((_QWORD *)a1 + 1);
      if ( v7 )
      {
        if ( a3 )
        {
          for ( i = 0; i < v4; *(_BYTE *)(v10 + a3) = v9 )
          {
            v9 = *(_BYTE *)(i + v7);
            if ( !v9 )
              break;
            v10 = v5;
            ++i;
            ++v5;
          }
          v11 = v5;
          v12 = v5 + 1;
          *(_BYTE *)(v11 + a3) = 0;
          result = v12;
          *(_QWORD *)(v12 + a3) = a2;
          *a4 = v12 + 8;
        }
      }
    }
  }
  return result;
}
