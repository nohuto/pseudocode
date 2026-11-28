/*
 * XREFs of wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x1802ABD48
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802CBF8C (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x1802B15B4 (_lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
