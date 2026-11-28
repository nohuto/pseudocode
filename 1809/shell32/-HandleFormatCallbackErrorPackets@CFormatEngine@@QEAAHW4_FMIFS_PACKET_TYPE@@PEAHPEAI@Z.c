/*
 * XREFs of ?HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z @ 0x1801F8AD8
 * Callers:
 *     ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801F7FE0 (-FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1804047C8 (-FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFormatEngine::HandleFormatCallbackErrorPackets(_DWORD *a1, int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // eax

  *a4 = 28682;
  v4 = 0;
  *a3 = 0;
  if ( a1[30] )
    return 1;
  v5 = a2 - 3;
  if ( v5 )
  {
    v6 = v5 - 2;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 1;
              if ( v11 )
              {
                v12 = v11 - 2;
                if ( v12 )
                {
                  if ( v12 != 19 )
                    return v4;
                  v13 = 50133;
                }
                else
                {
                  v13 = 28689;
                }
              }
              else
              {
                v13 = a1[207] != 0 ? 28696 : 28688;
              }
            }
            else
            {
              v13 = 28687;
            }
          }
          else
          {
            v13 = a1[35] != 0 ? 28686 : 28701;
          }
        }
        else
        {
          v13 = 28685;
        }
      }
      else
      {
        v13 = 28684;
      }
    }
    else
    {
      v13 = 28690;
    }
  }
  else
  {
    v13 = 28683;
  }
  *a4 = v13;
  v4 = 1;
  if ( !a1[32] )
  {
    *a3 = 1;
    a1[32] = 1;
  }
  return v4;
}
