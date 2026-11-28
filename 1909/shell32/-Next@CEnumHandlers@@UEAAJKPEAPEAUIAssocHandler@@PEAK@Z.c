/*
 * XREFs of ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180021180
 * Callers:
 *     <none>
 * Callees:
 *     ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1800128F4 (-_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1800169E0 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x18001FBF4 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x18001FCE0 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x180020E44 (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x1800213C8 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180021828 (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall CEnumHandlers::Next(
        CEnumHandlers *this,
        unsigned int a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned int v8; // ebx
  struct CProgidArray *v10; // r8
  BOOL v12; // r12d
  int v13; // eax
  bool v14; // sf
  unsigned int v15; // [rsp+68h] [rbp+48h] BYREF
  struct CAssocHandler *v16; // [rsp+78h] [rbp+58h] BYREF

  v6 = 0;
  v8 = 0;
  v16 = 0LL;
  v15 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(unsigned int)CEnumHandlers::_NextDefault(this, &v16) )
        break;
      CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
      v8 = v15;
    }
    while ( v15 < a2 );
    if ( v8 < a2 )
    {
      do
      {
        if ( !(unsigned int)CEnumHandlers::_NextStateRepo(this, &v16, v10) )
          break;
        CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
        v8 = v15;
      }
      while ( v15 < a2 );
      if ( v8 < a2 )
      {
        do
        {
          if ( !(unsigned int)CDefaultProgramsMatches::Next((CEnumHandlers *)((char *)this + 24), &v16) )
            break;
          CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
          v8 = v15;
        }
        while ( v15 < a2 );
        if ( v8 < a2 )
        {
          do
          {
            if ( !(unsigned int)CDefaultProgramsMatches::Next((CEnumHandlers *)((char *)this + 88), &v16) )
              break;
            CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
            v8 = v15;
          }
          while ( v15 < a2 );
          if ( v8 < a2 )
          {
            do
            {
              if ( !CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 152), &v16) )
                break;
              CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
              v8 = v15;
            }
            while ( v15 < a2 );
            if ( v8 < a2 )
            {
              do
              {
                if ( !CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 168), &v16) )
                  break;
                CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
                v8 = v15;
              }
              while ( v15 < a2 );
              if ( v8 < a2 )
              {
                do
                {
                  v12 = 0;
                  v16 = 0LL;
                  if ( !*((_DWORD *)this + 180) )
                    break;
                  while ( !v12 )
                  {
                    if ( CMRUEnumHandlers::Next((CEnumHandlers *)((char *)this + 184)) )
                    {
                      v14 = (int)_CreateAssocHandler(0x80u, *((_QWORD *)this + 2), (__int64)this + 196, &v16) < 0;
                      v13 = *((_DWORD *)this + 180);
                      v12 = !v14;
                    }
                    else
                    {
                      *((_DWORD *)this + 180) = 0;
                      v13 = 0;
                    }
                    if ( !v13 )
                    {
                      if ( !v12 )
                        goto LABEL_26;
                      break;
                    }
                  }
                  CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
                  v8 = v15;
                }
                while ( v15 < a2 );
LABEL_26:
                if ( v8 < a2 )
                {
                  do
                  {
                    if ( !CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 728), &v16) )
                      break;
                    CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
                    v8 = v15;
                  }
                  while ( v15 < a2 );
                  if ( v8 < a2 )
                  {
                    do
                    {
                      if ( !CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 744), &v16) )
                        break;
                      CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
                      v8 = v15;
                    }
                    while ( v15 < a2 );
                    if ( v8 < a2 )
                    {
                      do
                      {
                        if ( !CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 760), &v16) )
                          break;
                        CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
                        v8 = v15;
                      }
                      while ( v15 < a2 );
                      while ( v8 < a2
                           && CEnumHandlers::_NextOpenWithList(this, (CEnumHandlers *)((char *)this + 776), &v16) )
                      {
                        CEnumHandlers::_HandleNewAssoc(this, &v16, &a3[v8], &v15);
                        v8 = v15;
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
