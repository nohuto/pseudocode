/*
 * XREFs of ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18020EC80
 * Callers:
 *     <none>
 * Callees:
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1800D6DAC (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x18020EB2C (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180210A18 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180210ED0 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180211230 (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x1802112EC (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802113D8 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 */

__int64 __fastcall CEnumHandlers::Next(
        CEnumHandlers *this,
        unsigned int a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned int v8; // ebx
  BOOL v10; // r12d
  bool v11; // sf
  int v12; // eax
  unsigned int v14; // [rsp+68h] [rbp+48h] BYREF
  struct CAssocHandler *v15; // [rsp+78h] [rbp+58h] BYREF

  v6 = 0;
  v8 = 0;
  v15 = 0LL;
  v14 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(unsigned int)CEnumHandlers::_NextDefault(this, &v15) )
        break;
      CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
      v8 = v14;
    }
    while ( v14 < a2 );
    if ( v8 < a2 )
    {
      do
      {
        if ( !CEnumHandlers::_NextStateRepo(this, &v15) )
          break;
        CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
        v8 = v14;
      }
      while ( v14 < a2 );
      if ( v8 < a2 )
      {
        do
        {
          if ( !(unsigned int)CDefaultProgramsMatches::Next((CEnumHandlers *)((char *)this + 24), &v15) )
            break;
          CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
          v8 = v14;
        }
        while ( v14 < a2 );
        if ( v8 < a2 )
        {
          do
          {
            if ( !(unsigned int)CDefaultProgramsMatches::Next((CEnumHandlers *)((char *)this + 88), &v15) )
              break;
            CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
            v8 = v14;
          }
          while ( v14 < a2 );
          if ( v8 < a2 )
          {
            do
            {
              if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 152), &v15) )
                break;
              CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
              v8 = v14;
            }
            while ( v14 < a2 );
            if ( v8 < a2 )
            {
              do
              {
                if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 168), &v15) )
                  break;
                CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
                v8 = v14;
              }
              while ( v14 < a2 );
              if ( v8 < a2 )
              {
                do
                {
                  v10 = 0;
                  v15 = 0LL;
                  if ( !*((_DWORD *)this + 180) )
                    break;
                  while ( !v10 )
                  {
                    if ( CMRUEnumHandlers::Next((CEnumHandlers *)((char *)this + 184)) )
                    {
                      v11 = (int)_CreateAssocHandler(3LL, *((_QWORD *)this + 2), (char *)this + 196, &v15) < 0;
                      v12 = *((_DWORD *)this + 180);
                      v10 = !v11;
                    }
                    else
                    {
                      *((_DWORD *)this + 180) = 0;
                      v12 = 0;
                    }
                    if ( !v12 )
                    {
                      if ( !v10 )
                        goto LABEL_28;
                      break;
                    }
                  }
                  CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
                  v8 = v14;
                }
                while ( v14 < a2 );
LABEL_28:
                if ( v8 < a2 )
                {
                  do
                  {
                    if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(
                                          this,
                                          (CEnumHandlers *)((char *)this + 728),
                                          &v15) )
                      break;
                    CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
                    v8 = v14;
                  }
                  while ( v14 < a2 );
                  if ( v8 < a2 )
                  {
                    do
                    {
                      if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(
                                            this,
                                            (CEnumHandlers *)((char *)this + 744),
                                            &v15) )
                        break;
                      CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
                      v8 = v14;
                    }
                    while ( v14 < a2 );
                    if ( v8 < a2 )
                    {
                      do
                      {
                        if ( !(unsigned int)CEnumHandlers::_NextOpenWithList(
                                              this,
                                              (CEnumHandlers *)((char *)this + 760),
                                              &v15) )
                          break;
                        CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
                        v8 = v14;
                      }
                      while ( v14 < a2 );
                      while ( v8 < a2
                           && (unsigned int)CEnumHandlers::_NextOpenWithList(
                                              this,
                                              (CEnumHandlers *)((char *)this + 776),
                                              &v15) )
                      {
                        CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
                        v8 = v14;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( a4 )
    *a4 = v8;
  LOBYTE(v6) = v8 == 0;
  return v6;
}
