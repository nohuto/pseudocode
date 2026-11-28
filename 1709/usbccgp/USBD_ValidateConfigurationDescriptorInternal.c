/*
 * XREFs of USBD_ValidateConfigurationDescriptorInternal @ 0x1C00086F0
 * Callers:
 *     TryGetConfigDescriptor @ 0x1C0021F20 (TryGetConfigDescriptor.c)
 * Callees:
 *     memset @ 0x1C000C540 (memset.c)
 */

__int64 __fastcall USBD_ValidateConfigurationDescriptorInternal(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 a3,
        _QWORD *a4)
{
  _QWORD *v4; // rbx
  int v6; // ebp
  __int16 v7; // r13
  char v8; // r14
  unsigned __int16 *v9; // rdi
  unsigned int v10; // ecx
  int v11; // edx
  unsigned __int8 *PoolWithTag; // rsi
  PVOID v13; // r12
  unsigned __int16 *v14; // rbx
  unsigned __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int8 v19; // cl
  unsigned __int8 v20; // bp
  int v21; // ecx

  v4 = a4;
  v6 = 0;
  v7 = 0;
  v8 = 1;
  if ( a1 && a2 >= 9 && a4 )
  {
    if ( *(_BYTE *)a1 < 9u )
    {
      v6 = -1072693247;
      v9 = a1;
    }
    else if ( *((_BYTE *)a1 + 1) == 2 )
    {
      v9 = a1 + 1;
      v10 = a1[1];
      if ( v10 > a2 || (v11 = *((unsigned __int8 *)a1 + 4), v10 < 9 * (v11 + 1)) )
      {
        v6 = -1072693242;
      }
      else
      {
        if ( a3 <= 1u || !(_BYTE)v11 )
        {
LABEL_31:
          *v4 = 0LL;
          return (unsigned int)v6;
        }
        PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag(
                                           (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                                           0x204uLL,
                                           0x43627355u);
        if ( PoolWithTag )
        {
          v13 = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x100uLL, 0x43627355u);
          if ( v13 )
          {
            memset(PoolWithTag, 0, 0x204uLL);
            memset(v13, 0, 0x100uLL);
            v14 = (unsigned __int16 *)((char *)a1 + 9);
            v15 = (unsigned __int64)a1 + *v9;
            if ( (unsigned __int64)a1 + 9 >= v15 )
            {
LABEL_25:
              if ( v7 == *((unsigned __int8 *)a1 + 4) )
              {
                v9 = 0LL;
              }
              else
              {
                v6 = -1072693241;
                v9 = a1;
              }
            }
            else
            {
              while ( v15 - (unsigned __int64)v14 >= 2 )
              {
                v16 = *(unsigned __int8 *)v14;
                if ( (unsigned __int64)v14 + v16 > v15 )
                  goto LABEL_57;
                switch ( *((_BYTE *)v14 + 1) )
                {
                  case 4:
                    if ( (unsigned __int8)v16 < 9u || (_BYTE)v16 != 9 && a3 >= 3u )
                    {
LABEL_57:
                      v6 = -1072693247;
                      v9 = v14;
                      goto LABEL_27;
                    }
                    v19 = *((_BYTE *)v14 + 2);
                    v20 = *((_BYTE *)v14 + 3);
                    if ( v8 )
                    {
                      if ( v20 )
                        goto LABEL_63;
                      *PoolWithTag = v19;
                      v8 = 0;
                      *(_WORD *)(PoolWithTag + 1) = 256;
                      ++v7;
                      PoolWithTag[514] = *((_BYTE *)v14 + 4);
                      PoolWithTag[515] = 0;
                      *((_BYTE *)v13 + v19) = 1;
                    }
                    else
                    {
                      if ( v19 == *PoolWithTag )
                      {
                        if ( PoolWithTag[v20 + 2] == 1 || PoolWithTag[1] >= v20 && a3 >= 3u )
                        {
LABEL_63:
                          v6 = -1072693245;
                          v9 = (unsigned __int16 *)((char *)v14 + 3);
                          goto LABEL_27;
                        }
                      }
                      else
                      {
                        if ( *((_BYTE *)v13 + v19) == 1 || *PoolWithTag > v19 && a3 >= 3u )
                        {
                          v6 = -1072693245;
                          v9 = v14 + 1;
                          goto LABEL_27;
                        }
                        if ( v20 )
                          goto LABEL_63;
                        *((_BYTE *)v13 + v19) = 1;
                        ++v7;
                        *PoolWithTag = v19;
                        memset(PoolWithTag + 2, 0, 0x100uLL);
                      }
                      if ( PoolWithTag[515] != PoolWithTag[514] && a3 >= 3u )
                      {
                        v6 = -1072693240;
                        v9 = v14;
                        goto LABEL_27;
                      }
                      memset(PoolWithTag + 258, 0, 0x100uLL);
                      PoolWithTag[515] = 0;
                      PoolWithTag[514] = *((_BYTE *)v14 + 4);
                      PoolWithTag[v20 + 2] = 1;
                      PoolWithTag[1] = v20;
                    }
                    break;
                  case 5:
                    if ( (unsigned __int8)v16 < 7u || (_BYTE)v16 != 7 && a3 >= 3u )
                      goto LABEL_57;
                    if ( v8 )
                    {
                      v6 = -1072693244;
                      v9 = v14;
                      goto LABEL_27;
                    }
                    v17 = *((unsigned __int8 *)v14 + 2);
                    if ( PoolWithTag[v17 + 258] )
                    {
                      v6 = -1072693239;
                      v9 = v14 + 1;
                      goto LABEL_27;
                    }
                    PoolWithTag[v17 + 258] = 1;
                    ++PoolWithTag[515];
                    break;
                  case 0xB:
                    if ( (_BYTE)v16 != 8
                      || (v21 = *((unsigned __int8 *)v14 + 3), v21 + (unsigned int)*((unsigned __int8 *)v14 + 2) > 0x100)
                      || (unsigned __int8)v21 > *((_BYTE *)a1 + 4)
                      || !(_BYTE)v21 )
                    {
                      v6 = -1072693243;
                      v9 = v14;
                      goto LABEL_27;
                    }
                    break;
                }
                if ( *(_BYTE *)v14 )
                {
                  v14 = (unsigned __int16 *)((char *)v14 + *(unsigned __int8 *)v14);
                  if ( (unsigned __int64)v14 < v15 )
                    continue;
                }
                v6 = 0;
                goto LABEL_25;
              }
              v6 = -1072693248;
              v9 = v14;
            }
LABEL_27:
            v4 = a4;
          }
          else
          {
            v9 = a1;
            v6 = -1073737728;
          }
          ExFreePoolWithTag(PoolWithTag, 0);
          if ( v13 )
            ExFreePoolWithTag(v13, 0);
          if ( v6 >= 0 )
            goto LABEL_31;
        }
        else
        {
          v6 = -1073737728;
          v9 = a1;
        }
      }
    }
    else
    {
      v6 = -1072693246;
      v9 = (unsigned __int16 *)((char *)a1 + 1);
    }
    *v4 = v9;
    return (unsigned int)v6;
  }
  return 3221237760LL;
}
