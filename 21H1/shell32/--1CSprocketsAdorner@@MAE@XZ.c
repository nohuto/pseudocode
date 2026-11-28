/*
 * XREFs of ??1CSprocketsAdorner@@MAE@XZ @ 0x69C1F86F
 * Callers:
 *     ??_GCSprocketsAdorner@@MAEPAXI@Z @ 0x69C1FA20 (--_GCSprocketsAdorner@@MAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CDropShadowAdorner@@MAE@XZ @ 0x69C1F808 (--1CDropShadowAdorner@@MAE@XZ.c)
 */

void __thiscall CSprocketsAdorner::~CSprocketsAdorner(CSprocketsAdorner *this)
{
  int v2; // ebx
  HGDIOBJ *v3; // edi
  int v4; // eax
  HGDIOBJ *v5; // edi
  int v6; // [esp+10h] [ebp-10h]

  *(_DWORD *)this = &CSprocketsAdorner::`vftable';
  if ( !RtlDllShutdownInProgress() )
  {
    v2 = 5;
    v3 = (HGDIOBJ *)((char *)this + 200);
    v6 = 5;
    v4 = 5;
    do
    {
      if ( v3[1] )
      {
        DeleteObject(v3[1]);
        DeleteObject(*v3);
        v4 = v6;
      }
      v3 += 5;
      v6 = --v4;
    }
    while ( v4 );
    v5 = (HGDIOBJ *)((char *)this + 300);
    do
    {
      if ( v5[1] )
      {
        DeleteObject(v5[1]);
        DeleteObject(*v5);
      }
      v5 += 5;
      --v2;
    }
    while ( v2 );
    DeleteDC(*((HDC *)this + 26));
    DeleteDC(*((HDC *)this + 25));
    if ( *((_DWORD *)this + 23) )
      DeleteObject(*((HGDIOBJ *)this + 23));
  }
  CDropShadowAdorner::~CDropShadowAdorner((CSprocketsAdorner *)((char *)this + 108));
  CDropShadowAdorner::~CDropShadowAdorner(this);
}
