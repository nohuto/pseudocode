/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1803E73F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1803E6F24 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 */

struct tagSIZE __fastcall CPreviewThumbnailInner::_SelfLayoutUpdateDesiredSize(
        CPreviewThumbnailInner *this,
        int *a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  int v4; // ebx
  int v5; // edi
  int v8; // eax
  unsigned __int64 *updated; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  WCHAR pszPath[4]; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+38h] [rbp-20h] BYREF
  int v15; // [rsp+3Ch] [rbp-1Ch]
  unsigned __int64 v16; // [rsp+40h] [rbp-18h]

  v4 = a3;
  *a2 = a3;
  v5 = (int)a4;
  a2[1] = (int)a4;
  if ( a3 > 0 && (int)a4 > 0 )
  {
    if ( *((_DWORD *)this + 73) == -1 )
    {
      v8 = *((_DWORD *)this + 72);
      if ( v8 != -1 )
      {
        if ( *((_DWORD *)this + 69) )
        {
          if ( (int)a4 >= v8 )
            v5 = *((_DWORD *)this + 72);
        }
        else if ( a3 >= v8 )
        {
          v4 = *((_DWORD *)this + 72);
        }
      }
    }
    else
    {
      v5 = *((_DWORD *)this + 73);
      v4 = v5;
    }
    if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(this, (struct CThumbnailControlHost **)pszPath) >= 0 )
    {
      updated = (unsigned __int64 *)DirectUI::Element::_UpdateDesiredSize(
                                      *(DirectUI::Element **)pszPath,
                                      (unsigned int)&v14,
                                      0x7FFFFFFF,
                                      (struct DirectUI::Surface *)0x7FFFFFFF);
      v10 = *updated;
      *(_QWORD *)a2 = *updated;
      v11 = HIDWORD(v10);
      if ( (int)v10 > 0 && SHIDWORD(v10) > 0 )
      {
        if ( *((_DWORD *)this + 73) == -1 )
        {
          v14 = 0;
          v15 = 0;
          v16 = v10;
          *(_DWORD *)pszPath = v4;
          *(_DWORD *)&pszPath[2] = v5;
          CalculateAspectRatio(pszPath);
          *a2 = v16 - v14;
          a2[1] = HIDWORD(v16) - v15;
        }
        else
        {
          if ( (int)v10 >= v4 )
            LODWORD(v10) = v4;
          *a2 = v10;
          if ( (int)v11 >= v5 )
            LODWORD(v11) = v5;
          a2[1] = v11;
        }
      }
    }
    *((_DWORD *)this + 74) = v4;
    *((_DWORD *)this + 75) = v5;
  }
  return (struct tagSIZE)a2;
}
