/*
 * XREFs of ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18000DD70
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x18000DE6C (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x18000E3EC (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x18000E4AC (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x18000EAC8 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x18001F6B0 (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180255944 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x180257428 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 */

__int64 __fastcall CEnumHandlers::Next(
        CEnumHandlers *this,
        unsigned int a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned int v8; // ebx
  BOOL v11; // r12d
  bool v12; // sf
  int v13; // eax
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
        if ( !(unsigned int)CEnumHandlers::_NextStateRepo(this, &v15) )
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
                  v11 = 0;
                  v15 = 0LL;
                  if ( !*((_DWORD *)this + 180) )
                    break;
                  while ( !v11 )
                  {
                    if ( (unsigned int)CMRUEnumHandlers::Next((CEnumHandlers *)((char *)this + 184)) )
                    {
                      v12 = (int)_CreateAssocHandler(3LL, *((_QWORD *)this + 2), (char *)this + 196, &v15) < 0;
                      v13 = *((_DWORD *)this + 180);
                      v11 = !v12;
                    }
                    else
                    {
                      *((_DWORD *)this + 180) = 0;
                      v13 = 0;
                    }
                    if ( !v13 )
                    {
                      if ( !v11 )
                        goto LABEL_32;
                      break;
                    }
                  }
                  CEnumHandlers::_HandleNewAssoc(this, &v15, &a3[v8], &v14);
                  v8 = v14;
                }
                while ( v14 < a2 );
LABEL_32:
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
