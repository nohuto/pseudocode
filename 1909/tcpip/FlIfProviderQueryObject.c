/*
 * XREFs of FlIfProviderQueryObject @ 0x1C01B2D30
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1C008C4C4 (FlpNdisRequest.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 */

__int64 __fastcall FlIfProviderQueryObject(__int64 *a1, __int64 a2, int *a3, _QWORD *a4)
{
  __int64 v4; // r14
  unsigned int v5; // esi
  const void *v6; // r12
  unsigned int v7; // ebp
  unsigned int v10; // edi
  __int64 result; // rax
  unsigned int v13; // ebx
  int AllParameters; // eax
  int v15; // eax
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  int ThreadObjectCompartmentId; // [rsp+90h] [rbp+8h]

  v4 = a1[72];
  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  v10 = a2;
  if ( !v4 )
    v4 = a1[73];
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
  if ( *(_DWORD *)(v4 + 976) == ThreadObjectCompartmentId
    || (result = NdisSetThreadObjectCompartmentId(KeGetCurrentThread()), v5 = result, (int)result >= 0) )
  {
    if ( v10 > 0x1010102 )
    {
LABEL_37:
      v5 = FlpNdisRequest(v4, 0, 0, v10, (__int64)a4, *a3, 0LL);
      goto LABEL_38;
    }
    if ( v10 < 0x1010101 )
    {
      switch ( v10 )
      {
        case 0x10280u:
        case 0x10288u:
        case 0x1028Au:
          break;
        case 0x10281u:
        case 0x10282u:
        case 0x10286u:
          if ( (unsigned int)*a3 >= 8 )
          {
            *a4 = 0LL;
            *a3 = 8;
          }
          goto LABEL_38;
        case 0x10283u:
        case 0x1028Du:
          v6 = (const void *)(v4 + 944);
          goto LABEL_10;
        case 0x10284u:
          v6 = (const void *)(v4 + 960);
          goto LABEL_12;
        case 0x10285u:
          v6 = (const void *)(v4 + 968);
LABEL_12:
          v7 = 8;
          goto LABEL_38;
        case 0x10287u:
          v13 = 216;
          if ( (unsigned int)*a3 < 0xD8 )
            goto LABEL_33;
          AllParameters = NsiGetAllParameters(1LL, &NPI_MS_NDIS_MODULEID, 0LL, v4 + 928, 8, 0LL, 0, a4, 216, 0LL, 0);
          goto LABEL_35;
        case 0x10289u:
          v6 = (char *)a1 + 60;
          v7 = 516;
          goto LABEL_38;
        case 0x1028Bu:
          v6 = (const void *)(v4 + 960);
          v7 = 16;
          goto LABEL_38;
        case 0x1028Cu:
          v6 = (const void *)(v4 + 1008);
LABEL_10:
          v7 = 4;
          goto LABEL_38;
        default:
          goto LABEL_37;
      }
    }
    v15 = 0;
    v13 = 0;
    v16 = v10 - 66176;
    if ( v16 )
    {
      v17 = v16 - 8;
      if ( v17 )
      {
        v18 = v17 - 2;
        if ( v18 )
        {
          v19 = v18 - 16776823;
          if ( v19 )
          {
            if ( v19 != 1 )
              goto LABEL_34;
            v15 = 548;
          }
          else
          {
            v15 = 582;
          }
          v13 = 34;
LABEL_32:
          if ( *a3 < v13 )
          {
LABEL_33:
            v5 = -1073676266;
LABEL_38:
            if ( *(_DWORD *)(v4 + 976) != ThreadObjectCompartmentId )
              NdisSetThreadObjectCompartmentId(KeGetCurrentThread());
            if ( v7 )
            {
              if ( *a3 < v7 )
              {
                return (unsigned int)-1073676266;
              }
              else
              {
                memmove(a4, v6, v7);
                *a3 = v7;
              }
            }
            return v5;
          }
LABEL_34:
          AllParameters = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 1LL, v4 + 928, 8, 1, a4, v13, v15);
LABEL_35:
          v5 = AllParameters;
          if ( AllParameters >= 0 )
            *a3 = v13;
          goto LABEL_38;
        }
        v15 = 644;
      }
      else
      {
        v15 = 616;
      }
      v13 = 4;
      goto LABEL_32;
    }
    v15 = 640;
    v13 = 1;
    goto LABEL_32;
  }
  return result;
}
