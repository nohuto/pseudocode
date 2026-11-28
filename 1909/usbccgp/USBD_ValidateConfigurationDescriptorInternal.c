/*
 * XREFs of USBD_ValidateConfigurationDescriptorInternal @ 0x1C00099E0
 * Callers:
 *     TryGetConfigDescriptor @ 0x1C0026CC0 (TryGetConfigDescriptor.c)
 * Callees:
 *     memset @ 0x1C000F3C0 (memset.c)
 */

__int64 __fastcall USBD_ValidateConfigurationDescriptorInternal(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 a3,
        _QWORD *a4)
{
  unsigned __int16 *v6; // r8
  char v7; // r14
  int v8; // ebp
  __int16 v9; // r13
  unsigned __int16 *v10; // rdi
  unsigned int v11; // ecx
  int v12; // edx
  unsigned __int8 *PoolWithTag; // rsi
  PVOID v14; // r12
  unsigned __int16 *v15; // rbx
  unsigned __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int8 v20; // cl
  unsigned __int8 v21; // bp
  int v22; // ecx
  _QWORD *v24; // [rsp+78h] [rbp+20h]

  v24 = a4;
  v6 = 0LL;
  v7 = 1;
  v8 = 0;
  v9 = 0;
  if ( a1 && a2 >= 9 && a4 )
  {
    if ( *(_BYTE *)a1 < 9u )
    {
      v8 = -1072693247;
      v10 = a1;
    }
    else if ( *((_BYTE *)a1 + 1) == 2 )
    {
      v10 = a1 + 1;
      v11 = a1[1];
      if ( v11 > a2 || (v12 = *((unsigned __int8 *)a1 + 4), v11 < 9 * (v12 + 1)) )
      {
        v8 = -1072693242;
      }
      else
      {
        if ( a3 <= 1u || !(_BYTE)v12 )
          goto LABEL_31;
        PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag(
                                           (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                                           0x204uLL,
                                           0x43627355u);
        if ( PoolWithTag )
        {
          v14 = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x100uLL, 0x43627355u);
          if ( v14 )
          {
            memset(PoolWithTag, 0, 0x204uLL);
            memset(v14, 0, 0x100uLL);
            v15 = (unsigned __int16 *)((char *)a1 + 9);
            v16 = (unsigned __int64)a1 + *v10;
            if ( (unsigned __int64)a1 + 9 >= v16 )
            {
LABEL_25:
              if ( v9 == *((unsigned __int8 *)a1 + 4) )
              {
                v10 = 0LL;
              }
              else
              {
                v8 = -1072693241;
                v10 = a1;
              }
            }
            else
            {
              while ( v16 - (unsigned __int64)v15 >= 2 )
              {
                v17 = *(unsigned __int8 *)v15;
                if ( (unsigned __int64)v15 + v17 > v16 )
                  goto LABEL_58;
                switch ( *((_BYTE *)v15 + 1) )
                {
                  case 4:
                    if ( (unsigned __int8)v17 < 9u || (_BYTE)v17 != 9 && a3 >= 3u )
                    {
LABEL_58:
                      v8 = -1072693247;
                      v10 = v15;
                      goto LABEL_27;
                    }
                    v20 = *((_BYTE *)v15 + 2);
                    v21 = *((_BYTE *)v15 + 3);
                    if ( v7 )
                    {
                      if ( v21 )
                        goto LABEL_64;
                      *PoolWithTag = v20;
                      v7 = 0;
                      *(_WORD *)(PoolWithTag + 1) = 256;
                      ++v9;
                      PoolWithTag[514] = *((_BYTE *)v15 + 4);
                      PoolWithTag[515] = 0;
                      *((_BYTE *)v14 + v20) = 1;
                    }
                    else
                    {
                      if ( v20 == *PoolWithTag )
                      {
                        if ( PoolWithTag[v21 + 2] == 1 || PoolWithTag[1] >= v21 && a3 >= 3u )
                        {
LABEL_64:
                          v8 = -1072693245;
                          v10 = (unsigned __int16 *)((char *)v15 + 3);
                          goto LABEL_27;
                        }
                      }
                      else
                      {
                        if ( *((_BYTE *)v14 + v20) == 1 || *PoolWithTag > v20 && a3 >= 3u )
                        {
                          v8 = -1072693245;
                          v10 = v15 + 1;
                          goto LABEL_27;
                        }
                        if ( v21 )
                          goto LABEL_64;
                        *((_BYTE *)v14 + v20) = 1;
                        ++v9;
                        *PoolWithTag = v20;
                        memset(PoolWithTag + 2, 0, 0x100uLL);
                      }
                      if ( PoolWithTag[515] != PoolWithTag[514] && a3 >= 3u )
                      {
                        v8 = -1072693240;
                        goto LABEL_72;
                      }
                      memset(PoolWithTag + 258, 0, 0x100uLL);
                      PoolWithTag[515] = 0;
                      PoolWithTag[514] = *((_BYTE *)v15 + 4);
                      PoolWithTag[v21 + 2] = 1;
                      PoolWithTag[1] = v21;
                    }
                    break;
                  case 5:
                    if ( (unsigned __int8)v17 < 7u || (_BYTE)v17 != 7 && a3 >= 3u )
                      goto LABEL_58;
                    if ( v7 )
                    {
                      v8 = -1072693244;
                      v10 = v15;
                      goto LABEL_27;
                    }
                    v18 = *((unsigned __int8 *)v15 + 2);
                    if ( PoolWithTag[v18 + 258] )
                    {
                      v8 = -1072693239;
                      v10 = v15 + 1;
                      goto LABEL_27;
                    }
                    PoolWithTag[v18 + 258] = 1;
                    ++PoolWithTag[515];
                    break;
                  case 0xB:
                    if ( (_BYTE)v17 != 8
                      || (v22 = *((unsigned __int8 *)v15 + 3), v22 + (unsigned int)*((unsigned __int8 *)v15 + 2) > 0x100)
                      || (unsigned __int8)v22 > *((_BYTE *)a1 + 4)
                      || !(_BYTE)v22 )
                    {
                      v8 = -1072693243;
                      v10 = v15;
                      goto LABEL_27;
                    }
                    break;
                }
                if ( *(_BYTE *)v15 )
                {
                  v15 = (unsigned __int16 *)((char *)v15 + *(unsigned __int8 *)v15);
                  if ( (unsigned __int64)v15 < v16 )
                    continue;
                }
                v8 = 0;
                goto LABEL_25;
              }
              v8 = -1072693248;
LABEL_72:
              v10 = v15;
            }
          }
          else
          {
            v10 = a1;
            v8 = -1073737728;
          }
LABEL_27:
          ExFreePoolWithTag(PoolWithTag, 0);
          if ( v14 )
            ExFreePoolWithTag(v14, 0);
          if ( v8 >= 0 )
          {
            a4 = v24;
            v6 = 0LL;
LABEL_31:
            *a4 = v6;
            return (unsigned int)v8;
          }
        }
        else
        {
          v8 = -1073737728;
          v10 = a1;
        }
        a4 = v24;
      }
    }
    else
    {
      v8 = -1072693246;
      v10 = (unsigned __int16 *)((char *)a1 + 1);
    }
    v6 = v10;
    goto LABEL_31;
  }
  return 3221237760LL;
}
